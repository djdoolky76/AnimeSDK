#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCNNEPHOLMI_AMOPIMJAIHK_OFFSET UNITYSDK_OFFSET(0x165B9F50)
#define JCNNEPHOLMI_BKJJLALNIBB_OFFSET UNITYSDK_OFFSET(0x165B9F60)
#define JCNNEPHOLMI_DIJOKBCLAAK_OFFSET UNITYSDK_OFFSET(0x165B9F70)
#define JCNNEPHOLMI_MGGAKODKDGI_OFFSET UNITYSDK_OFFSET(0x165B9F80)
#define JCNNEPHOLMI__CTOR_OFFSET UNITYSDK_OFFSET(0x165B9DE0)

inline static constexpr unsigned int JCNNEPHOLMI_TypeDefinitionIndex = 84049;

class JCNNEPHOLMI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KAMFHIGDNCL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Double>* KONNGGDDBOD; // 0x18
	::System::Double _CDJABKMIJNO_k__BackingField; // 0x20
	::System::Int32 _HMJNNDCLBLL_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNNEPHOLMI__CTOR_OFFSET))(this);
	}

	::System::Double AMOPIMJAIHK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNNEPHOLMI_AMOPIMJAIHK_OFFSET))(this);
	}

	::System::Void BKJJLALNIBB(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + JCNNEPHOLMI_BKJJLALNIBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIJOKBCLAAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNNEPHOLMI_DIJOKBCLAAK_OFFSET))(this);
	}

	::System::Void MGGAKODKDGI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCNNEPHOLMI_MGGAKODKDGI_OFFSET))(this, HNKPIJBBEMN);
	}
};
