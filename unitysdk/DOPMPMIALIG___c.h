#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace System { template <typename T> class Action_1; }

#define DOPMPMIALIG___C_KFMMDMOFKGK_OFFSET UNITYSDK_OFFSET(0x1554ED50)
#define DOPMPMIALIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1554ED00)
#define DOPMPMIALIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1554ED40)

inline static constexpr unsigned int DOPMPMIALIG___c_TypeDefinitionIndex = 90652;

class DOPMPMIALIG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOPMPMIALIG___c_TypeDefinitionIndex)->GetStaticField(0x52F00);
	}
	static ::System::Action_1<::PBAPLMBAJNP*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::PBAPLMBAJNP*>**)Il2CppClass::FromTypeDefinitionIndex(DOPMPMIALIG___c_TypeDefinitionIndex)->GetStaticField(0x52F08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOPMPMIALIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOPMPMIALIG___C__CTOR_OFFSET))(this);
	}

	::System::Void KFMMDMOFKGK(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PVOID, ::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + DOPMPMIALIG___C_KFMMDMOFKGK_OFFSET))(this, CPHJGEPICCM);
	}
};
