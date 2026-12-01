#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMKPFJHFMH.h"

class MNEDCALFCGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBILNKEPDLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF0520)
#define GBILNKEPDLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF07B0)
#define GBILNKEPDLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF0730)
#define GBILNKEPDLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF04E0)
#define GBILNKEPDLM__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF0800)

inline static constexpr unsigned int GBILNKEPDLM_TypeDefinitionIndex = 16827;

class GBILNKEPDLM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DGMKPFJHFMH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MNEDCALFCGG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBILNKEPDLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBILNKEPDLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBILNKEPDLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBILNKEPDLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBILNKEPDLM_HLAKNAIHFME_OFFSET))(this);
	}
};
