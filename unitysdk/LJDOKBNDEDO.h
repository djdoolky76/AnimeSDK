#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POIMLGJPOGJ.h"

class FHGHKLKIHFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LJDOKBNDEDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D6AF80)
#define LJDOKBNDEDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D6B210)
#define LJDOKBNDEDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D6B190)
#define LJDOKBNDEDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D6B2B0)
#define LJDOKBNDEDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D6AF40)
#define LJDOKBNDEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D6B260)

inline static constexpr unsigned int LJDOKBNDEDO_TypeDefinitionIndex = 12019;

class LJDOKBNDEDO
{
public:
	::POIMLGJPOGJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::FHGHKLKIHFG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDOKBNDEDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDOKBNDEDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJDOKBNDEDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDOKBNDEDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDOKBNDEDO_HLAKNAIHFME_OFFSET))(this);
	}

	::FHGHKLKIHFG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FHGHKLKIHFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJDOKBNDEDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
