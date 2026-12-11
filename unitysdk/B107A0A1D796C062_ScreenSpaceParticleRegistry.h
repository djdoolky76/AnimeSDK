#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B107A0A1D796C062_A7442C42A8030BFC;
class B107A0A1D796C062_EA3174CB0A344B5C;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_GET_DRAWCOMMANDS_OFFSET UNITYSDK_OFFSET(0xBF9F0E0)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_GET_PREPARECOMMANDS_OFFSET UNITYSDK_OFFSET(0xBF9F0B0)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_REGISTER_1_OFFSET UNITYSDK_OFFSET(0xBF9EE00)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0xBF9EB50)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_RESET_OFFSET UNITYSDK_OFFSET(0xBF9F110)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_UNREGISTER_1_OFFSET UNITYSDK_OFFSET(0xBF9EFB0)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xBF9ED00)
#define B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9F1F0)

inline static constexpr unsigned int B107A0A1D796C062_ScreenSpaceParticleRegistry_TypeDefinitionIndex = 1181;

class B107A0A1D796C062_ScreenSpaceParticleRegistry : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__drawCommands()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B107A0A1D796C062_ScreenSpaceParticleRegistry_TypeDefinitionIndex)->GetStaticField(0x9B80, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__prepareCommands()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B107A0A1D796C062_ScreenSpaceParticleRegistry_TypeDefinitionIndex)->GetStaticField(0x9B88, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY__CCTOR_OFFSET))();
	}

	static ::System::Void Register(::B107A0A1D796C062_A7442C42A8030BFC* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::B107A0A1D796C062_A7442C42A8030BFC*))((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_REGISTER_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Void Unregister(::B107A0A1D796C062_A7442C42A8030BFC* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::B107A0A1D796C062_A7442C42A8030BFC*))((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_UNREGISTER_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Void Register_1(::B107A0A1D796C062_EA3174CB0A344B5C* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::B107A0A1D796C062_EA3174CB0A344B5C*))((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_REGISTER_1_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Void Unregister_1(::B107A0A1D796C062_EA3174CB0A344B5C* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::B107A0A1D796C062_EA3174CB0A344B5C*))((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_UNREGISTER_1_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* get_PrepareCommands()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_GET_PREPARECOMMANDS_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* get_DrawCommands()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_GET_DRAWCOMMANDS_OFFSET))();
	}

	static ::System::Void Reset()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B107A0A1D796C062_SCREENSPACEPARTICLEREGISTRY_RESET_OFFSET))();
	}
};
