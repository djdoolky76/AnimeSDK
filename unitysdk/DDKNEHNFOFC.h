#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GAJFPIMKGDN;
class ODEGKNKCFPE;
class OGEGEDAMLHH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDKNEHNFOFC_JLEOLBGKBGH_OFFSET UNITYSDK_OFFSET(0x142F3680)
#define DDKNEHNFOFC_OMBKPGIKLAF_OFFSET UNITYSDK_OFFSET(0x142F2D80)
#define DDKNEHNFOFC_OPGCIEMKGBF_OFFSET UNITYSDK_OFFSET(0x142F2730)
#define DDKNEHNFOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x142F2040)

inline static constexpr unsigned int DDKNEHNFOFC_TypeDefinitionIndex = 46018;

class DDKNEHNFOFC : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* DPGNEDALFBP; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* OENEPBEMBOC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GAJFPIMKGDN*>* KKGKEMDAJID; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* HMAFFAHIBIJ; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt32>* NFOBNEPPGEP; // 0x30

	::System::Void _ctor(::OGEGEDAMLHH* FACKPFHDNID)
	{
		return ((::System::Void(*)(::PVOID, ::OGEGEDAMLHH*))((::PBYTE)hIl2Cpp + DDKNEHNFOFC__CTOR_OFFSET))(this, FACKPFHDNID);
	}

	::System::Void JLEOLBGKBGH(::ODEGKNKCFPE* HOGGPFHHOHA)
	{
		return ((::System::Void(*)(::PVOID, ::ODEGKNKCFPE*))((::PBYTE)hIl2Cpp + DDKNEHNFOFC_JLEOLBGKBGH_OFFSET))(this, HOGGPFHHOHA);
	}

	::System::Void OPGCIEMKGBF(::System::Int32 JJIDMMFCMPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDKNEHNFOFC_OPGCIEMKGBF_OFFSET))(this, JJIDMMFCMPE);
	}

	::System::Void OMBKPGIKLAF(::System::Int32 EOCDBEDLJGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDKNEHNFOFC_OMBKPGIKLAF_OFFSET))(this, EOCDBEDLJGN);
	}
};
