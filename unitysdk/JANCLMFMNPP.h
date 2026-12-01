#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLKHNPKFKIO.h"

class GKEBNJIHEEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JANCLMFMNPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C3EE00)
#define JANCLMFMNPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C3F090)
#define JANCLMFMNPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C3F010)
#define JANCLMFMNPP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C3F130)
#define JANCLMFMNPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C3EDC0)
#define JANCLMFMNPP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3F0E0)

inline static constexpr unsigned int JANCLMFMNPP_TypeDefinitionIndex = 14565;

class JANCLMFMNPP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LLKHNPKFKIO KCEHKENCMFF; // 0x28
	::Il2CppArray<::GKEBNJIHEEC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANCLMFMNPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JANCLMFMNPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JANCLMFMNPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANCLMFMNPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANCLMFMNPP_HLAKNAIHFME_OFFSET))(this);
	}

	::GKEBNJIHEEC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKEBNJIHEEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JANCLMFMNPP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
