#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBHMHCHCJEI.h"

class PINHLFJBFII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IOFGIFBBMJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158BAB40)
#define IOFGIFBBMJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158BADD0)
#define IOFGIFBBMJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158BAD50)
#define IOFGIFBBMJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158BAE20)
#define IOFGIFBBMJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158BAB00)
#define IOFGIFBBMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x158BAAB0)

inline static constexpr unsigned int IOFGIFBBMJN_TypeDefinitionIndex = 9742;

class IOFGIFBBMJN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::KBHMHCHCJEI KCEHKENCMFF; // 0x30
	::Il2CppArray<::PINHLFJBFII*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFGIFBBMJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFGIFBBMJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOFGIFBBMJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFGIFBBMJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOFGIFBBMJN_HLAKNAIHFME_OFFSET))(this);
	}

	::PINHLFJBFII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PINHLFJBFII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOFGIFBBMJN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
