#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIJKCNBCIBH.h"

class FPFMBFFPMKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DHBFMLEGHLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x186130E0)
#define DHBFMLEGHLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18613370)
#define DHBFMLEGHLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x186132F0)
#define DHBFMLEGHLJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18613410)
#define DHBFMLEGHLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x186130A0)
#define DHBFMLEGHLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x186133C0)

inline static constexpr unsigned int DHBFMLEGHLJ_TypeDefinitionIndex = 15648;

class DHBFMLEGHLJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::AIJKCNBCIBH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FPFMBFFPMKA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::FPFMBFFPMKA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FPFMBFFPMKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHBFMLEGHLJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
