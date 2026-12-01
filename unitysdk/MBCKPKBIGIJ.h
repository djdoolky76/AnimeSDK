#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBNLDLNOKIO.h"

class OBIAHHCCDFO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MBCKPKBIGIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8F8D70)
#define MBCKPKBIGIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8F9000)
#define MBCKPKBIGIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8F8F80)
#define MBCKPKBIGIJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8F90A0)
#define MBCKPKBIGIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8F8D30)
#define MBCKPKBIGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F9050)

inline static constexpr unsigned int MBCKPKBIGIJ_TypeDefinitionIndex = 13462;

class MBCKPKBIGIJ
{
public:
	::EBNLDLNOKIO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::OBIAHHCCDFO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ_HLAKNAIHFME_OFFSET))(this);
	}

	::OBIAHHCCDFO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBIAHHCCDFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBCKPKBIGIJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
