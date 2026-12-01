#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define GIIKCJGFNID_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17523260)
#define GIIKCJGFNID_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x175232F0)
#define GIIKCJGFNID_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17523380)
#define GIIKCJGFNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x175231E0)
#define GIIKCJGFNID__CTOR_OFFSET UNITYSDK_OFFSET(0x17523250)

inline static constexpr unsigned int GIIKCJGFNID_TypeDefinitionIndex = 88712;

class GIIKCJGFNID : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10B; // 0x0
	::System::String* JBDDFOFOGAF; // 0x20
	::System::Boolean GAKHJKDFPAH; // 0x28
	::System::Boolean DKBLIOMBGGO; // 0x29

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIIKCJGFNID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIKCJGFNID__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIKCJGFNID_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIKCJGFNID_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* JBDDFOFOGAF, ::System::Boolean DKBLIOMBGGO, ::System::Boolean GAKHJKDFPAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GIIKCJGFNID_PJPMNEMEHCJ_OFFSET))(this, JBDDFOFOGAF, DKBLIOMBGGO, GAKHJKDFPAH);
	}
};
