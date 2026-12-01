#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHFBIAJINOO.h"

class BGLAPNGOLNF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKOBFOCHHGA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79CEC0)
#define PKOBFOCHHGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79D150)
#define PKOBFOCHHGA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79D0D0)
#define PKOBFOCHHGA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79CE80)
#define PKOBFOCHHGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79D1A0)

inline static constexpr unsigned int PKOBFOCHHGA_TypeDefinitionIndex = 16917;

class PKOBFOCHHGA
{
public:
	::OHFBIAJINOO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BGLAPNGOLNF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOBFOCHHGA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOBFOCHHGA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKOBFOCHHGA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOBFOCHHGA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOBFOCHHGA_HLAKNAIHFME_OFFSET))(this);
	}
};
