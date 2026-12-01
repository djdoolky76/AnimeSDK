#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCJKIODEPLF.h"

class MPFPGHGOPCM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MBMJFDJCDNH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB630E0)
#define MBMJFDJCDNH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB63370)
#define MBMJFDJCDNH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB632F0)
#define MBMJFDJCDNH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB63410)
#define MBMJFDJCDNH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB630A0)
#define MBMJFDJCDNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB633C0)

inline static constexpr unsigned int MBMJFDJCDNH_TypeDefinitionIndex = 12442;

class MBMJFDJCDNH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JCJKIODEPLF KCEHKENCMFF; // 0x28
	::Il2CppArray<::MPFPGHGOPCM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFDJCDNH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFDJCDNH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBMJFDJCDNH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFDJCDNH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFDJCDNH_HLAKNAIHFME_OFFSET))(this);
	}

	::MPFPGHGOPCM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPFPGHGOPCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBMJFDJCDNH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
