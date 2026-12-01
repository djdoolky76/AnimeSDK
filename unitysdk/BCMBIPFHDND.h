#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define BCMBIPFHDND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A4DC20)
#define BCMBIPFHDND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A4F450)
#define BCMBIPFHDND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A4E180)
#define BCMBIPFHDND__CTOR_OFFSET UNITYSDK_OFFSET(0x16A4EF60)

inline static constexpr unsigned int BCMBIPFHDND_TypeDefinitionIndex = 65173;

class BCMBIPFHDND : public ::IKCFHPCIPMH
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* CGKAINLEMPF; // 0x30
	::KLEAOGNADDK* BCLAPDGPOAH; // 0x38
	::PALBHFKANAL_1<::System::String*>* ADLHBANCLJM; // 0x40
	::PALBHFKANAL_1<::System::Int32>* OOMOEHEBAGO; // 0x48
	::NAKBMNEBOEM* OJGHMGFEHCG; // 0x50
	::PALBHFKANAL_1<::System::Int32>* PBHEBGKJMMH; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* HLBCBNHFNAI; // 0x60
	::PALBHFKANAL_1<::System::String*>* LBNMNDGGIJI; // 0x68
	::NAKBMNEBOEM* OKIGIENMBCN; // 0x70
	::NAKBMNEBOEM* ELIOONMJKDM; // 0x78
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x80
	::PALBHFKANAL_1<::System::Boolean>* BNBOJENGOBJ; // 0x88
	::KLEAOGNADDK* DBHAMPAGBBC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMBIPFHDND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMBIPFHDND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCMBIPFHDND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMBIPFHDND_BNAEBGCGAEL_OFFSET))(this);
	}
};
