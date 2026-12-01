#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIAGAFMBPAA.h"

class AAFPODKMGOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JOLOCPJHOFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C39EF0)
#define JOLOCPJHOFI_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x17C3A220)
#define JOLOCPJHOFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C3A180)
#define JOLOCPJHOFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C3A100)
#define JOLOCPJHOFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C39EB0)
#define JOLOCPJHOFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3A1D0)

inline static constexpr unsigned int JOLOCPJHOFI_TypeDefinitionIndex = 14138;

class JOLOCPJHOFI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AIAGAFMBPAA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::AAFPODKMGOH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCPJHOFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCPJHOFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JOLOCPJHOFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCPJHOFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLOCPJHOFI_HLAKNAIHFME_OFFSET))(this);
	}

	::AAFPODKMGOH* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AAFPODKMGOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOLOCPJHOFI_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
