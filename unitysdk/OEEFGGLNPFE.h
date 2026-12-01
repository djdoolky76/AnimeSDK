#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OEEFGGLNPFE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x149F58B0)
#define OEEFGGLNPFE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x149F61E0)
#define OEEFGGLNPFE_DJCHPEPEAJO_OFFSET UNITYSDK_OFFSET(0x149F6130)
#define OEEFGGLNPFE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x149F5B70)
#define OEEFGGLNPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x149F5F10)

inline static constexpr unsigned int OEEFGGLNPFE_TypeDefinitionIndex = 79988;

class OEEFGGLNPFE : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* NMDKAODAEMK; // 0x18
	::NAKBMNEBOEM* BCEKLFACGLJ; // 0x20
	::PALBHFKANAL_1<::System::Single>* LBHEAKEONGH; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::PALBHFKANAL_1<::System::Int32>* HFIPEBDPMHC; // 0x38
	::PALBHFKANAL_1<::System::Int32>* NBOIFEKMIPK; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* FJBFDDPFLNF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEFGGLNPFE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Collections::Generic::IEnumerator_1<::System::Single>* DJCHPEPEAJO(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_DJCHPEPEAJO_OFFSET))(AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEEFGGLNPFE_BNAEBGCGAEL_OFFSET))(this);
	}
};
