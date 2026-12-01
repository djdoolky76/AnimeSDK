#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHHMNEDOJDG.h"

class PKPGAGFPNJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDNOAOJDJDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15353930)
#define DDNOAOJDJDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15353BC0)
#define DDNOAOJDJDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15353B40)
#define DDNOAOJDJDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15353C60)
#define DDNOAOJDJDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x153538F0)
#define DDNOAOJDJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15353C10)

inline static constexpr unsigned int DDNOAOJDJDD_TypeDefinitionIndex = 17639;

class DDNOAOJDJDD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::PKPGAGFPNJG*>* LHGKCHCNPEH; // 0x30
	::EHHMNEDOJDG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNOAOJDJDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNOAOJDJDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDNOAOJDJDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNOAOJDJDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNOAOJDJDD_HLAKNAIHFME_OFFSET))(this);
	}

	::PKPGAGFPNJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKPGAGFPNJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDNOAOJDJDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
