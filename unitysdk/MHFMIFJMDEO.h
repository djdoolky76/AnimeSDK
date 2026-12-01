#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFLMLOJCGPO.h"

class FNBBIFPPFPM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MHFMIFJMDEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A6DC0)
#define MHFMIFJMDEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A7050)
#define MHFMIFJMDEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A6FD0)
#define MHFMIFJMDEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7A70F0)
#define MHFMIFJMDEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A6D80)
#define MHFMIFJMDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A70A0)

inline static constexpr unsigned int MHFMIFJMDEO_TypeDefinitionIndex = 17456;

class MHFMIFJMDEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FNBBIFPPFPM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KFLMLOJCGPO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFMIFJMDEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFMIFJMDEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHFMIFJMDEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFMIFJMDEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFMIFJMDEO_HLAKNAIHFME_OFFSET))(this);
	}

	::FNBBIFPPFPM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FNBBIFPPFPM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHFMIFJMDEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
