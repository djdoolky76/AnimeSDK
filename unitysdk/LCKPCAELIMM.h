#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENCJKJJLPBK.h"

class IMDGLLPJONE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LCKPCAELIMM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C47430)
#define LCKPCAELIMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C476C0)
#define LCKPCAELIMM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C47640)
#define LCKPCAELIMM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C47710)
#define LCKPCAELIMM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C473F0)
#define LCKPCAELIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C473A0)

inline static constexpr unsigned int LCKPCAELIMM_TypeDefinitionIndex = 16936;

class LCKPCAELIMM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ENCJKJJLPBK KCEHKENCMFF; // 0x28
	::Il2CppArray<::IMDGLLPJONE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKPCAELIMM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKPCAELIMM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LCKPCAELIMM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKPCAELIMM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKPCAELIMM_HLAKNAIHFME_OFFSET))(this);
	}

	::IMDGLLPJONE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IMDGLLPJONE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCKPCAELIMM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
