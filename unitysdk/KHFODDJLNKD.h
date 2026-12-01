#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJMFHDEJHNJ.h"

class PCEGLAKPAGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHFODDJLNKD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14577260)
#define KHFODDJLNKD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145774F0)
#define KHFODDJLNKD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14577470)
#define KHFODDJLNKD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14577590)
#define KHFODDJLNKD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14577220)
#define KHFODDJLNKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14577540)

inline static constexpr unsigned int KHFODDJLNKD_TypeDefinitionIndex = 12182;

class KHFODDJLNKD
{
public:
	::IJMFHDEJHNJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::PCEGLAKPAGD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFODDJLNKD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFODDJLNKD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHFODDJLNKD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFODDJLNKD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFODDJLNKD_HLAKNAIHFME_OFFSET))(this);
	}

	::PCEGLAKPAGD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PCEGLAKPAGD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHFODDJLNKD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
