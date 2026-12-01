#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFFHAEMNKHL.h"

class NEMPLPKIJPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NHEIGKJOHEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E783390)
#define NHEIGKJOHEA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E783840)
#define NHEIGKJOHEA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7837A0)
#define NHEIGKJOHEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E783550)
#define NHEIGKJOHEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E783540)
#define NHEIGKJOHEA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7835C0)
#define NHEIGKJOHEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E783350)
#define NHEIGKJOHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7835A0)

inline static constexpr unsigned int NHEIGKJOHEA_TypeDefinitionIndex = 9618;

class NHEIGKJOHEA
{
public:
	::Il2CppArray<::NEMPLPKIJPB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::CFFHAEMNKHL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEIGKJOHEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_HLAKNAIHFME_OFFSET))(this);
	}

	::NEMPLPKIJPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEMPLPKIJPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NEMPLPKIJPB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NEMPLPKIJPB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_HEOCKCBIPIM_OFFSET))(this);
	}

	::NEMPLPKIJPB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NEMPLPKIJPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHEIGKJOHEA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
