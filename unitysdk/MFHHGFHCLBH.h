#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKAGDLOOLLF.h"

class FFFNAJIGHGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MFHHGFHCLBH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D530380)
#define MFHHGFHCLBH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D530610)
#define MFHHGFHCLBH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D530590)
#define MFHHGFHCLBH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D5306B0)
#define MFHHGFHCLBH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D530340)
#define MFHHGFHCLBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D530660)

inline static constexpr unsigned int MFHHGFHCLBH_TypeDefinitionIndex = 16715;

class MFHHGFHCLBH
{
public:
	::HKAGDLOOLLF KCEHKENCMFF; // 0x20
	::Il2CppArray<::FFFNAJIGHGA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHHGFHCLBH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHHGFHCLBH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFHHGFHCLBH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHHGFHCLBH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHHGFHCLBH_HLAKNAIHFME_OFFSET))(this);
	}

	::FFFNAJIGHGA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FFFNAJIGHGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFHHGFHCLBH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
