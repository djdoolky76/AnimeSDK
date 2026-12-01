#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKJBHGPKOCE.h"

class NGHLHPPPBEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EHAIANPDENH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DDE670)
#define EHAIANPDENH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DDE900)
#define EHAIANPDENH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DDE880)
#define EHAIANPDENH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DDE9A0)
#define EHAIANPDENH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DDE630)
#define EHAIANPDENH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDE950)

inline static constexpr unsigned int EHAIANPDENH_TypeDefinitionIndex = 11429;

class EHAIANPDENH
{
public:
	::PKJBHGPKOCE KCEHKENCMFF; // 0x20
	::Il2CppArray<::NGHLHPPPBEK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHAIANPDENH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHAIANPDENH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EHAIANPDENH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHAIANPDENH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHAIANPDENH_HLAKNAIHFME_OFFSET))(this);
	}

	::NGHLHPPPBEK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NGHLHPPPBEK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHAIANPDENH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
