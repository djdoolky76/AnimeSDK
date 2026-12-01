#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define IHONHPHGGGJ___C_GEPLMJIMJBA_OFFSET UNITYSDK_OFFSET(0x13C724A0)
#define IHONHPHGGGJ___C_GHCEAMIKFJL_OFFSET UNITYSDK_OFFSET(0x13C72380)
#define IHONHPHGGGJ___C_OPFINDLCBNO_OFFSET UNITYSDK_OFFSET(0x13C72280)
#define IHONHPHGGGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C72230)
#define IHONHPHGGGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C72270)

inline static constexpr unsigned int IHONHPHGGGJ___c_TypeDefinitionIndex = 83972;

class IHONHPHGGGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHONHPHGGGJ___c_TypeDefinitionIndex)->GetStaticField(0x43F60);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__36_3()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(IHONHPHGGGJ___c_TypeDefinitionIndex)->GetStaticField(0x43F68);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__36_1()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(IHONHPHGGGJ___c_TypeDefinitionIndex)->GetStaticField(0x43F70);
	}
	static ::System::Action_1<::System::EventArgs*>** StaticGet___9__36_2()
	{
		return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(IHONHPHGGGJ___c_TypeDefinitionIndex)->GetStaticField(0x43F78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHONHPHGGGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONHPHGGGJ___C__CTOR_OFFSET))(this);
	}

	::System::Void OPFINDLCBNO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHONHPHGGGJ___C_OPFINDLCBNO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GHCEAMIKFJL(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHONHPHGGGJ___C_GHCEAMIKFJL_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void GEPLMJIMJBA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHONHPHGGGJ___C_GEPLMJIMJBA_OFFSET))(this, HICIJLFGCNL);
	}
};
