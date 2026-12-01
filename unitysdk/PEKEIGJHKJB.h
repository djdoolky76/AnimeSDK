#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLLPOFJNBKJ.h"

class HFLCGCAPIPM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PEKEIGJHKJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180A2AF0)
#define PEKEIGJHKJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180A2D80)
#define PEKEIGJHKJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x180A2D00)
#define PEKEIGJHKJB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180A2E20)
#define PEKEIGJHKJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x180A2AB0)
#define PEKEIGJHKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x180A2DD0)

inline static constexpr unsigned int PEKEIGJHKJB_TypeDefinitionIndex = 9920;

class PEKEIGJHKJB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MLLPOFJNBKJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HFLCGCAPIPM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKEIGJHKJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKEIGJHKJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PEKEIGJHKJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKEIGJHKJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKEIGJHKJB_HLAKNAIHFME_OFFSET))(this);
	}

	::HFLCGCAPIPM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HFLCGCAPIPM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEKEIGJHKJB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
