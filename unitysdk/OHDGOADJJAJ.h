#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNMDPNBPCEA.h"

class ACBDJMJFEKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OHDGOADJJAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D0A40)
#define OHDGOADJJAJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0D0C70)
#define OHDGOADJJAJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0D0E30)
#define OHDGOADJJAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D0C00)
#define OHDGOADJJAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D0BF0)
#define OHDGOADJJAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D0A00)
#define OHDGOADJJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D0C50)

inline static constexpr unsigned int OHDGOADJJAJ_TypeDefinitionIndex = 11579;

class OHDGOADJJAJ
{
public:
	::BNMDPNBPCEA KCEHKENCMFF; // 0x20
	::Il2CppArray<::ACBDJMJFEKH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDGOADJJAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_HLAKNAIHFME_OFFSET))(this);
	}

	::ACBDJMJFEKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ACBDJMJFEKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ACBDJMJFEKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ACBDJMJFEKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDGOADJJAJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
