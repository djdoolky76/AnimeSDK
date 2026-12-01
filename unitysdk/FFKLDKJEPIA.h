#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMJGPDEHMNH.h"

class NJMKFKJLMEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FFKLDKJEPIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190437D0)
#define FFKLDKJEPIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19043A60)
#define FFKLDKJEPIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190439E0)
#define FFKLDKJEPIA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19043B00)
#define FFKLDKJEPIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19043790)
#define FFKLDKJEPIA__CTOR_OFFSET UNITYSDK_OFFSET(0x19043AB0)

inline static constexpr unsigned int FFKLDKJEPIA_TypeDefinitionIndex = 11277;

class FFKLDKJEPIA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GMJGPDEHMNH KCEHKENCMFF; // 0x30
	::Il2CppArray<::NJMKFKJLMEE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKLDKJEPIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKLDKJEPIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFKLDKJEPIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKLDKJEPIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKLDKJEPIA_HLAKNAIHFME_OFFSET))(this);
	}

	::NJMKFKJLMEE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NJMKFKJLMEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFKLDKJEPIA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
