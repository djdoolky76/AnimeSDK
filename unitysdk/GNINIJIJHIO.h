#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class NDBMPAALNLL;
namespace System { class String; }

#define GNINIJIJHIO_CODOCLEFECE_OFFSET UNITYSDK_OFFSET(0x851700)
#define GNINIJIJHIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18895A80)
#define GNINIJIJHIO__CTOR_OFFSET UNITYSDK_OFFSET(0x851690)

inline static constexpr unsigned int GNINIJIJHIO_TypeDefinitionIndex = 65338;

struct alignas(8) GNINIJIJHIO
{
	static ::GNINIJIJHIO* StaticGet_OPIEOHLOMPN()
	{
		return (::GNINIJIJHIO*)Il2CppClass::FromTypeDefinitionIndex(GNINIJIJHIO_TypeDefinitionIndex)->GetStaticField(0x43A60);
	}
	::NDBMPAALNLL* INLKNKJLNFD; // 0x10

	::System::Void _ctor(::NDBMPAALNLL* FHAGIMOEBJL)
	{
		return ((::System::Void(*)(::PVOID, ::NDBMPAALNLL*))((::PBYTE)hIl2Cpp + GNINIJIJHIO__CTOR_OFFSET))(this, FHAGIMOEBJL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNINIJIJHIO__CCTOR_OFFSET))();
	}

	::System::Boolean CODOCLEFECE(::System::UInt32 NPEBDKCKMOI, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + GNINIJIJHIO_CODOCLEFECE_OFFSET))(this, NPEBDKCKMOI, HNKPIJBBEMN);
	}
};
