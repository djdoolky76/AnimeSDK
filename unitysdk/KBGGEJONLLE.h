#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCAOJDPKEPO.h"

class LNPBJAPPELB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KBGGEJONLLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18252770)
#define KBGGEJONLLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18252A00)
#define KBGGEJONLLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18252980)
#define KBGGEJONLLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18252AA0)
#define KBGGEJONLLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18252730)
#define KBGGEJONLLE__CTOR_OFFSET UNITYSDK_OFFSET(0x18252A50)

inline static constexpr unsigned int KBGGEJONLLE_TypeDefinitionIndex = 16255;

class KBGGEJONLLE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::LCAOJDPKEPO KCEHKENCMFF; // 0x28
	::Il2CppArray<::LNPBJAPPELB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGEJONLLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGEJONLLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KBGGEJONLLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGEJONLLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGEJONLLE_HLAKNAIHFME_OFFSET))(this);
	}

	::LNPBJAPPELB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LNPBJAPPELB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBGGEJONLLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
