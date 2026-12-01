#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCEPMHMNCMN.h"

class JJBOHDDDBFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GNHFJAPLEPH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C23840)
#define GNHFJAPLEPH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C23AD0)
#define GNHFJAPLEPH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C23A50)
#define GNHFJAPLEPH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C23B70)
#define GNHFJAPLEPH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C23800)
#define GNHFJAPLEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16C23B20)

inline static constexpr unsigned int GNHFJAPLEPH_TypeDefinitionIndex = 14238;

class GNHFJAPLEPH
{
public:
	::PCEPMHMNCMN KCEHKENCMFF; // 0x20
	::Il2CppArray<::JJBOHDDDBFF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHFJAPLEPH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHFJAPLEPH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GNHFJAPLEPH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHFJAPLEPH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHFJAPLEPH_HLAKNAIHFME_OFFSET))(this);
	}

	::JJBOHDDDBFF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JJBOHDDDBFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNHFJAPLEPH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
