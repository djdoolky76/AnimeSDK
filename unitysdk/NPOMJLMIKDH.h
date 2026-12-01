#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKDIBDCFIOJ.h"

class FHFLJOLIFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NPOMJLMIKDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D90B760)
#define NPOMJLMIKDH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D90B980)
#define NPOMJLMIKDH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D90B8E0)
#define NPOMJLMIKDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D90B870)
#define NPOMJLMIKDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D90B850)
#define NPOMJLMIKDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D90B720)
#define NPOMJLMIKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D90B8C0)

inline static constexpr unsigned int NPOMJLMIKDH_TypeDefinitionIndex = 15880;

class NPOMJLMIKDH
{
public:
	::Il2CppArray<::FHFLJOLIFFI*>* LHGKCHCNPEH; // 0x20
	::BKDIBDCFIOJ KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOMJLMIKDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FHFLJOLIFFI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FHFLJOLIFFI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_HEOCKCBIPIM_OFFSET))(this);
	}

	::FHFLJOLIFFI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FHFLJOLIFFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPOMJLMIKDH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
