#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPDDPBMPJEN.h"

class BAJEJIMFOHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HCFHBEKNLMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1635EAB0)
#define HCFHBEKNLMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1635EDE0)
#define HCFHBEKNLMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1635EFA0)
#define HCFHBEKNLMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1635ED40)
#define HCFHBEKNLMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1635ECC0)
#define HCFHBEKNLMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1635EA70)
#define HCFHBEKNLMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1635ED90)

inline static constexpr unsigned int HCFHBEKNLMP_TypeDefinitionIndex = 10005;

class HCFHBEKNLMP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::BAJEJIMFOHP*>* LHGKCHCNPEH; // 0x30
	::PPDDPBMPJEN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFHBEKNLMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_HLAKNAIHFME_OFFSET))(this);
	}

	::BAJEJIMFOHP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BAJEJIMFOHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BAJEJIMFOHP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BAJEJIMFOHP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFHBEKNLMP_HEOCKCBIPIM_OFFSET))(this);
	}
};
