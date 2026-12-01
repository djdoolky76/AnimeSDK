#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJELEOCJAJG.h"

class AGDDMIGLMBH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIPOALBCEEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174F1000)
#define EIPOALBCEEP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174F15E0)
#define EIPOALBCEEP_DOHJJFANGPB_OFFSET UNITYSDK_OFFSET(0x174F17D0)
#define EIPOALBCEEP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174F1940)
#define EIPOALBCEEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174F1310)
#define EIPOALBCEEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174F1280)
#define EIPOALBCEEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174F13B0)
#define EIPOALBCEEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174F0FC0)
#define EIPOALBCEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x174F1360)

inline static constexpr unsigned int EIPOALBCEEP_TypeDefinitionIndex = 10625;

class EIPOALBCEEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AGDDMIGLMBH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* PFIPNGKBFAG; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::PJELEOCJAJG KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58
	::System::Boolean NJAGFECPJIA; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPOALBCEEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPOALBCEEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EIPOALBCEEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPOALBCEEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPOALBCEEP_HLAKNAIHFME_OFFSET))(this);
	}

	::AGDDMIGLMBH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGDDMIGLMBH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIPOALBCEEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AGDDMIGLMBH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AGDDMIGLMBH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIPOALBCEEP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AGDDMIGLMBH* DOHJJFANGPB(::System::String* EDLHIBBHHIK)
	{
		return ((::AGDDMIGLMBH*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EIPOALBCEEP_DOHJJFANGPB_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AGDDMIGLMBH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AGDDMIGLMBH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPOALBCEEP_HEOCKCBIPIM_OFFSET))(this);
	}
};
