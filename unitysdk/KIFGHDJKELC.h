#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGABMCODPFI.h"

class PFMJPPNBEII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KIFGHDJKELC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14577B80)
#define KIFGHDJKELC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14577E10)
#define KIFGHDJKELC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14577D90)
#define KIFGHDJKELC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14577EB0)
#define KIFGHDJKELC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14577B40)
#define KIFGHDJKELC__CTOR_OFFSET UNITYSDK_OFFSET(0x14577E60)

inline static constexpr unsigned int KIFGHDJKELC_TypeDefinitionIndex = 11431;

class KIFGHDJKELC
{
public:
	::OGABMCODPFI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PFMJPPNBEII*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGHDJKELC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGHDJKELC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KIFGHDJKELC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGHDJKELC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGHDJKELC_HLAKNAIHFME_OFFSET))(this);
	}

	::PFMJPPNBEII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PFMJPPNBEII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIFGHDJKELC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
