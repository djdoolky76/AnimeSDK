#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJPFAHPHLPI.h"

class JKIOFFOFJDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DONJBMFDCGG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17084110)
#define DONJBMFDCGG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x170845A0)
#define DONJBMFDCGG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x170844E0)
#define DONJBMFDCGG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17084410)
#define DONJBMFDCGG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17084360)
#define DONJBMFDCGG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x170847A0)
#define DONJBMFDCGG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x170840D0)
#define DONJBMFDCGG__CTOR_OFFSET UNITYSDK_OFFSET(0x17084490)

inline static constexpr unsigned int DONJBMFDCGG_TypeDefinitionIndex = 56960;

class DONJBMFDCGG
{
public:
	::GJPFAHPHLPI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::JKIOFFOFJDO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONJBMFDCGG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DONJBMFDCGG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DONJBMFDCGG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONJBMFDCGG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONJBMFDCGG_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::JKIOFFOFJDO*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::JKIOFFOFJDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DONJBMFDCGG_HEOCKCBIPIM_OFFSET))(this);
	}

	::JKIOFFOFJDO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKIOFFOFJDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DONJBMFDCGG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JKIOFFOFJDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JKIOFFOFJDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DONJBMFDCGG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
