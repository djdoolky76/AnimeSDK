#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFJDFKINJOB;
class NPMDJLIFFLE;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MPEBAKIALBP___C_NOLNFOFLBDB_OFFSET UNITYSDK_OFFSET(0x1084DD70)
#define MPEBAKIALBP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1084DD20)
#define MPEBAKIALBP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1084DD60)

inline static constexpr unsigned int MPEBAKIALBP___c_TypeDefinitionIndex = 55520;

class MPEBAKIALBP___c : public ::System::Object
{
public:
	static ::System::Action_2<::KFJDFKINJOB*, ::NPMDJLIFFLE*>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::KFJDFKINJOB*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(MPEBAKIALBP___c_TypeDefinitionIndex)->GetStaticField(0x419C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MPEBAKIALBP___c_TypeDefinitionIndex)->GetStaticField(0x419C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPEBAKIALBP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEBAKIALBP___C__CTOR_OFFSET))(this);
	}

	::System::Void NOLNFOFLBDB(::KFJDFKINJOB* IICEHMBPAPP, ::NPMDJLIFFLE* NOJIEKJDGKE)
	{
		return ((::System::Void(*)(::PVOID, ::KFJDFKINJOB*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + MPEBAKIALBP___C_NOLNFOFLBDB_OFFSET))(this, IICEHMBPAPP, NOJIEKJDGKE);
	}
};
