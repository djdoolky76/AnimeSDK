#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKHEDEEFMNE.h"

class GHBIBMGGNFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKPEGEPJIOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FA5380)
#define FKPEGEPJIOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FA5610)
#define FKPEGEPJIOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FA5590)
#define FKPEGEPJIOI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FA56B0)
#define FKPEGEPJIOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FA5340)
#define FKPEGEPJIOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA5660)

inline static constexpr unsigned int FKPEGEPJIOI_TypeDefinitionIndex = 13274;

class FKPEGEPJIOI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CKHEDEEFMNE KCEHKENCMFF; // 0x30
	::Il2CppArray<::GHBIBMGGNFB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPEGEPJIOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPEGEPJIOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKPEGEPJIOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPEGEPJIOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPEGEPJIOI_HLAKNAIHFME_OFFSET))(this);
	}

	::GHBIBMGGNFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GHBIBMGGNFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKPEGEPJIOI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
