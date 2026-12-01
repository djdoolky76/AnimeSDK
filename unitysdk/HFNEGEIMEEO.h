#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCIENEPCJJM.h"

class LGAIEPNCOFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HFNEGEIMEEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DFC610)
#define HFNEGEIMEEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DFC940)
#define HFNEGEIMEEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DFCB00)
#define HFNEGEIMEEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DFC8A0)
#define HFNEGEIMEEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DFC820)
#define HFNEGEIMEEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DFC5D0)
#define HFNEGEIMEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFC8F0)

inline static constexpr unsigned int HFNEGEIMEEO_TypeDefinitionIndex = 16123;

class HFNEGEIMEEO
{
public:
	::DCIENEPCJJM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::LGAIEPNCOFA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNEGEIMEEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_HLAKNAIHFME_OFFSET))(this);
	}

	::LGAIEPNCOFA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LGAIEPNCOFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LGAIEPNCOFA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LGAIEPNCOFA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNEGEIMEEO_HEOCKCBIPIM_OFFSET))(this);
	}
};
