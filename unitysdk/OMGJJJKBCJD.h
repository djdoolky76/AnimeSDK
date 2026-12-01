#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCHFNDGHALB.h"

class LPIPPMMEOJE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OMGJJJKBCJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB99D50)
#define OMGJJJKBCJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB99FE0)
#define OMGJJJKBCJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB99F60)
#define OMGJJJKBCJD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB9A080)
#define OMGJJJKBCJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB99D10)
#define OMGJJJKBCJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9A030)

inline static constexpr unsigned int OMGJJJKBCJD_TypeDefinitionIndex = 12925;

class OMGJJJKBCJD
{
public:
	::Il2CppArray<::LPIPPMMEOJE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::GCHFNDGHALB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGJJJKBCJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGJJJKBCJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OMGJJJKBCJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGJJJKBCJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGJJJKBCJD_HLAKNAIHFME_OFFSET))(this);
	}

	::LPIPPMMEOJE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LPIPPMMEOJE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMGJJJKBCJD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
