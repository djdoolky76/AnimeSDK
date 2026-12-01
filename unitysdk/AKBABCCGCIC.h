#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELDMOCFPLAH.h"

class NHFDEKBMCCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AKBABCCGCIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E7400)
#define AKBABCCGCIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E7690)
#define AKBABCCGCIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E7610)
#define AKBABCCGCIC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185E7730)
#define AKBABCCGCIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E73C0)
#define AKBABCCGCIC__CTOR_OFFSET UNITYSDK_OFFSET(0x185E76E0)

inline static constexpr unsigned int AKBABCCGCIC_TypeDefinitionIndex = 16567;

class AKBABCCGCIC
{
public:
	::Il2CppArray<::NHFDEKBMCCN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ELDMOCFPLAH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBABCCGCIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBABCCGCIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKBABCCGCIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBABCCGCIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBABCCGCIC_HLAKNAIHFME_OFFSET))(this);
	}

	::NHFDEKBMCCN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHFDEKBMCCN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKBABCCGCIC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
