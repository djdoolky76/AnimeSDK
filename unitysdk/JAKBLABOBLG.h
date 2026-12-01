#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPGCFICGDPP.h"

class FPBKCKIHEND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JAKBLABOBLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E14830)
#define JAKBLABOBLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E14AC0)
#define JAKBLABOBLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E14A40)
#define JAKBLABOBLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E147F0)
#define JAKBLABOBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16E147A0)

inline static constexpr unsigned int JAKBLABOBLG_TypeDefinitionIndex = 12790;

class JAKBLABOBLG
{
public:
	::GPGCFICGDPP KCEHKENCMFF; // 0x20
	::Il2CppArray<::FPBKCKIHEND*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBLABOBLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBLABOBLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JAKBLABOBLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBLABOBLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKBLABOBLG_HLAKNAIHFME_OFFSET))(this);
	}
};
