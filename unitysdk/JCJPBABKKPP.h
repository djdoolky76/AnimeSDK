#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOMHKJDCDHN.h"

class IEDAPGJIBFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JCJPBABKKPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D4B8B0)
#define JCJPBABKKPP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D4BAE0)
#define JCJPBABKKPP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D4BE80)
#define JCJPBABKKPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D4BA70)
#define JCJPBABKKPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D4BA60)
#define JCJPBABKKPP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D4BCA0)
#define JCJPBABKKPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D4B870)
#define JCJPBABKKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18D4BAC0)

inline static constexpr unsigned int JCJPBABKKPP_TypeDefinitionIndex = 10267;

class JCJPBABKKPP
{
public:
	::LOMHKJDCDHN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::IEDAPGJIBFI*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJPBABKKPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJPBABKKPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JCJPBABKKPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJPBABKKPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJPBABKKPP_HLAKNAIHFME_OFFSET))(this);
	}

	::IEDAPGJIBFI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IEDAPGJIBFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCJPBABKKPP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IEDAPGJIBFI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IEDAPGJIBFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCJPBABKKPP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IEDAPGJIBFI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IEDAPGJIBFI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJPBABKKPP_HEOCKCBIPIM_OFFSET))(this);
	}
};
