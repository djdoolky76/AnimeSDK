#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHEBKMJADJF.h"

class NECLOMNJJMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MJGJAOLEPAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C3F460)
#define MJGJAOLEPAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C3F6F0)
#define MJGJAOLEPAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C3F670)
#define MJGJAOLEPAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C3F790)
#define MJGJAOLEPAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C3F420)
#define MJGJAOLEPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3F740)

inline static constexpr unsigned int MJGJAOLEPAI_TypeDefinitionIndex = 14859;

class MJGJAOLEPAI
{
public:
	::JHEBKMJADJF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NECLOMNJJMM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJAOLEPAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJAOLEPAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJGJAOLEPAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJAOLEPAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGJAOLEPAI_HLAKNAIHFME_OFFSET))(this);
	}

	::NECLOMNJJMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NECLOMNJJMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJGJAOLEPAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
