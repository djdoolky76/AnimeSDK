#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMAPOMMBBHP.h"

class ODDJCHHDKAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GIOHCPPPMJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16354280)
#define GIOHCPPPMJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x163544B0)
#define GIOHCPPPMJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16354670)
#define GIOHCPPPMJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16354440)
#define GIOHCPPPMJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16354430)
#define GIOHCPPPMJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16354240)
#define GIOHCPPPMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x16354490)

inline static constexpr unsigned int GIOHCPPPMJE_TypeDefinitionIndex = 16046;

class GIOHCPPPMJE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BMAPOMMBBHP KCEHKENCMFF; // 0x28
	::Il2CppArray<::ODDJCHHDKAE*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOHCPPPMJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_HLAKNAIHFME_OFFSET))(this);
	}

	::ODDJCHHDKAE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ODDJCHHDKAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ODDJCHHDKAE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ODDJCHHDKAE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOHCPPPMJE_HEOCKCBIPIM_OFFSET))(this);
	}
};
