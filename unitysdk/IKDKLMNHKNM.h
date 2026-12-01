#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHLBOJMANLF.h"

class KKMNHJOKEFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IKDKLMNHKNM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145582F0)
#define IKDKLMNHKNM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14558520)
#define IKDKLMNHKNM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145584A0)
#define IKDKLMNHKNM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14558640)
#define IKDKLMNHKNM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145582B0)
#define IKDKLMNHKNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14558570)

inline static constexpr unsigned int IKDKLMNHKNM_TypeDefinitionIndex = 12608;

class IKDKLMNHKNM
{
public:
	::KHLBOJMANLF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::KKMNHJOKEFF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDKLMNHKNM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDKLMNHKNM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IKDKLMNHKNM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDKLMNHKNM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDKLMNHKNM_HLAKNAIHFME_OFFSET))(this);
	}

	::KKMNHJOKEFF* KEPAGLBPLBM(::System::String* GJAIDBBKNBF)
	{
		return ((::KKMNHJOKEFF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKDKLMNHKNM_KEPAGLBPLBM_OFFSET))(this, GJAIDBBKNBF);
	}
};
