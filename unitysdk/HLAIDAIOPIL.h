#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOKPNLPMMCD.h"

namespace System { class Action; }
namespace System { class String; }

#define HLAIDAIOPIL_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x173EEA50)
#define HLAIDAIOPIL_JIIFCLONMHH_OFFSET UNITYSDK_OFFSET(0x173EEDD0)
#define HLAIDAIOPIL_KFCJFDKEJAL_OFFSET UNITYSDK_OFFSET(0x173EEC90)
#define HLAIDAIOPIL_PGKLJPLCJFH_OFFSET UNITYSDK_OFFSET(0x173EED70)
#define HLAIDAIOPIL__CTOR_OFFSET UNITYSDK_OFFSET(0x173EED60)

inline static constexpr unsigned int HLAIDAIOPIL_TypeDefinitionIndex = 78611;

class HLAIDAIOPIL : public ::KOKPNLPMMCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAIDAIOPIL__CTOR_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HLAIDAIOPIL_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}

	::System::Void PGKLJPLCJFH(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HLAIDAIOPIL_PGKLJPLCJFH_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void JIIFCLONMHH(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HLAIDAIOPIL_JIIFCLONMHH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KFCJFDKEJAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAIDAIOPIL_KFCJFDKEJAL_OFFSET))(this);
	}
};
