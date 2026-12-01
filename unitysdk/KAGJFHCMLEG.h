#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLDGFCANKHA.h"

class NCLIBLNGBAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KAGJFHCMLEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14968FA0)
#define KAGJFHCMLEG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149694F0)
#define KAGJFHCMLEG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149696B0)
#define KAGJFHCMLEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14969230)
#define KAGJFHCMLEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149691B0)
#define KAGJFHCMLEG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149692D0)
#define KAGJFHCMLEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14968F60)
#define KAGJFHCMLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14969280)

inline static constexpr unsigned int KAGJFHCMLEG_TypeDefinitionIndex = 9427;

class KAGJFHCMLEG
{
public:
	::PLDGFCANKHA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NCLIBLNGBAI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGJFHCMLEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_HLAKNAIHFME_OFFSET))(this);
	}

	::NCLIBLNGBAI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NCLIBLNGBAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NCLIBLNGBAI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NCLIBLNGBAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NCLIBLNGBAI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NCLIBLNGBAI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGJFHCMLEG_HEOCKCBIPIM_OFFSET))(this);
	}
};
