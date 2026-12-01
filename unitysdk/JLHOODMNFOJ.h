#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPCCGGFLHME.h"

class LFLAGDOKJDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JLHOODMNFOJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1695B290)
#define JLHOODMNFOJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1695B520)
#define JLHOODMNFOJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1695B4A0)
#define JLHOODMNFOJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1695B5C0)
#define JLHOODMNFOJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1695B250)
#define JLHOODMNFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1695B570)

inline static constexpr unsigned int JLHOODMNFOJ_TypeDefinitionIndex = 11356;

class JLHOODMNFOJ
{
public:
	::FPCCGGFLHME KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::LFLAGDOKJDN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHOODMNFOJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHOODMNFOJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLHOODMNFOJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHOODMNFOJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHOODMNFOJ_HLAKNAIHFME_OFFSET))(this);
	}

	::LFLAGDOKJDN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LFLAGDOKJDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLHOODMNFOJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
