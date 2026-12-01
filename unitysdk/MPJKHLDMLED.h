#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANCPDNILGON.h"

class CEGPAOICNDC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPJKHLDMLED_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB31330)
#define MPJKHLDMLED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB315C0)
#define MPJKHLDMLED_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB31540)
#define MPJKHLDMLED_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB31660)
#define MPJKHLDMLED_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB312F0)
#define MPJKHLDMLED__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB31610)

inline static constexpr unsigned int MPJKHLDMLED_TypeDefinitionIndex = 10636;

class MPJKHLDMLED
{
public:
	::Il2CppArray<::CEGPAOICNDC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ANCPDNILGON KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJKHLDMLED__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJKHLDMLED_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPJKHLDMLED_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJKHLDMLED_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJKHLDMLED_HLAKNAIHFME_OFFSET))(this);
	}

	::CEGPAOICNDC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEGPAOICNDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPJKHLDMLED_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
