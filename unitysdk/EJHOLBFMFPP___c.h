#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define EJHOLBFMFPP___C_KCILOMNFFAI_OFFSET UNITYSDK_OFFSET(0x144629A0)
#define EJHOLBFMFPP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14462950)
#define EJHOLBFMFPP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14462990)

inline static constexpr unsigned int EJHOLBFMFPP___c_TypeDefinitionIndex = 91050;

class EJHOLBFMFPP___c : public ::System::Object
{
public:
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(EJHOLBFMFPP___c_TypeDefinitionIndex)->GetStaticField(0x33380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EJHOLBFMFPP___c_TypeDefinitionIndex)->GetStaticField(0x33388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJHOLBFMFPP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHOLBFMFPP___C__CTOR_OFFSET))(this);
	}

	::System::Void KCILOMNFFAI(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + EJHOLBFMFPP___C_KCILOMNFFAI_OFFSET))(this, HICIJLFGCNL);
	}
};
