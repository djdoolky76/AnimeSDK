#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/BehaviorManager_BehaviorSerializeRequestHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define GHABGNEMJHA_LMIGKLLIGFO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x6D0C70)
#define GHABGNEMJHA_LMIGKLLIGFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x11702330)
#define GHABGNEMJHA_LMIGKLLIGFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0BD0)

inline static constexpr unsigned int GHABGNEMJHA_LMIGKLLIGFO_TypeDefinitionIndex = 87758;

struct alignas(8) GHABGNEMJHA_LMIGKLLIGFO
{
	static ::System::UInt32* StaticGet_MFLGLDOOAHC()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GHABGNEMJHA_LMIGKLLIGFO_TypeDefinitionIndex)->GetStaticField(0x14270);
	}
	::System::UInt32 PDOGJMLOLLD; // 0x10
	::System::UInt32 JDJHONKJOHM; // 0x14
	::System::Boolean EHKGCGAMEEF; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 NFFFOFLGLCD; // 0x1C
	::BehaviorDesigner::Runtime::BehaviorManager_BehaviorSerializeRequestHandle FCGNOJBCHGO; // 0x20
	::System::String* ODFKDPCMAEJ; // 0x28
	::System::Action_2<::System::UInt32, ::System::Boolean>* BBPAGODGGMM; // 0x30

	::System::Void _ctor(::System::UInt32 JDJHONKJOHM, ::System::String* ODFKDPCMAEJ, ::System::Boolean GIMJGMPNAKH, ::System::Action_2<::System::UInt32, ::System::Boolean>* BBPAGODGGMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_LMIGKLLIGFO__CTOR_OFFSET))(this, JDJHONKJOHM, ODFKDPCMAEJ, GIMJGMPNAKH, BBPAGODGGMM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHABGNEMJHA_LMIGKLLIGFO__CCTOR_OFFSET))();
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_LMIGKLLIGFO_PFNHGPFCJCD_OFFSET))(this);
	}
};
