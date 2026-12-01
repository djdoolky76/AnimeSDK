#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKLJOPJLKF.h"
#include "unitysdk/ECAIMMBECOA.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCNNCPAAFFC_DECCOCODNHE_OFFSET UNITYSDK_OFFSET(0x19329530)
#define BCNNCPAAFFC_GLMBHHFFCEP_OFFSET UNITYSDK_OFFSET(0x193297C0)
#define BCNNCPAAFFC_JMFDEEBLCHA_OFFSET UNITYSDK_OFFSET(0x19329560)
#define BCNNCPAAFFC_NJNFBKFNNHH_OFFSET UNITYSDK_OFFSET(0x19329570)
#define BCNNCPAAFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x19329520)

inline static constexpr unsigned int BCNNCPAAFFC_TypeDefinitionIndex = 11220;

class BCNNCPAAFFC : public ::HMKLJOPJLKF
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JNKCHIOJBCN; // 0xA8
	::System::Int32 _GOOOHNECLHO_k__BackingField; // 0xB0

	::System::Void _ctor(::ECAIMMBECOA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ECAIMMBECOA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BCNNCPAAFFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DECCOCODNHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNNCPAAFFC_DECCOCODNHE_OFFSET))(this);
	}

	::System::Int32 JMFDEEBLCHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNNCPAAFFC_JMFDEEBLCHA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* NJNFBKFNNHH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNNCPAAFFC_NJNFBKFNNHH_OFFSET))(this);
	}

	::System::Void GLMBHHFFCEP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCNNCPAAFFC_GLMBHHFFCEP_OFFSET))(this, HNKPIJBBEMN);
	}
};
