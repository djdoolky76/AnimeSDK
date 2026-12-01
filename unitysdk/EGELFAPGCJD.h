#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLJCJBGLKP.h"

class LBMPICMFJEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EGELFAPGCJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C0580)
#define EGELFAPGCJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C0810)
#define EGELFAPGCJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C0790)
#define EGELFAPGCJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C0540)
#define EGELFAPGCJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C0860)

inline static constexpr unsigned int EGELFAPGCJD_TypeDefinitionIndex = 13643;

class EGELFAPGCJD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FNLJCJBGLKP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::LBMPICMFJEO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGELFAPGCJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGELFAPGCJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EGELFAPGCJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGELFAPGCJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGELFAPGCJD_HLAKNAIHFME_OFFSET))(this);
	}
};
