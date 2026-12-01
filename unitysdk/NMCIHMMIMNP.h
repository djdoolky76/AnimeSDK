#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NFLOOJLLHJC.h"

class FDMDIAIFDHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NMCIHMMIMNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F14DE60)
#define NMCIHMMIMNP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F14E5A0)
#define NMCIHMMIMNP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1F14E0F0)
#define NMCIHMMIMNP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F14E460)
#define NMCIHMMIMNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F14E500)
#define NMCIHMMIMNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F14E070)
#define NMCIHMMIMNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F14E7E0)
#define NMCIHMMIMNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F14DE20)
#define NMCIHMMIMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14E550)

inline static constexpr unsigned int NMCIHMMIMNP_TypeDefinitionIndex = 9776;

class NMCIHMMIMNP
{
public:
	::NFLOOJLLHJC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::FDMDIAIFDHO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCIHMMIMNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FDMDIAIFDHO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FDMDIAIFDHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_HEOCKCBIPIM_OFFSET))(this);
	}

	::FDMDIAIFDHO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FDMDIAIFDHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FDMDIAIFDHO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FDMDIAIFDHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMCIHMMIMNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
