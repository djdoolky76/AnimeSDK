#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLEBIOLCMOO.h"

class OAPAHMOPICC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MHMMAMGMABM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D242190)
#define MHMMAMGMABM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D242420)
#define MHMMAMGMABM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D2423A0)
#define MHMMAMGMABM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D2424C0)
#define MHMMAMGMABM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D242150)
#define MHMMAMGMABM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D242470)

inline static constexpr unsigned int MHMMAMGMABM_TypeDefinitionIndex = 14901;

class MHMMAMGMABM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GLEBIOLCMOO KCEHKENCMFF; // 0x28
	::Il2CppArray<::OAPAHMOPICC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMMAMGMABM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMMAMGMABM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHMMAMGMABM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMMAMGMABM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMMAMGMABM_HLAKNAIHFME_OFFSET))(this);
	}

	::OAPAHMOPICC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAPAHMOPICC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMMAMGMABM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
