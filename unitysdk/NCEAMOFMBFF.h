#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/NCEAMOFMBFF_GBMNEBHFBPG.h"
#include "unitysdk/NCEAMOFMBFF_IGFKGJPJPLM.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class FAFKPDIAJCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Threading { class CancellationTokenSource; }
template <typename T> class PALBHFKANAL_1;

#define NCEAMOFMBFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13283C30)
#define NCEAMOFMBFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x132844C0)
#define NCEAMOFMBFF_CANPPMIFLJI_OFFSET UNITYSDK_OFFSET(0x13284640)
#define NCEAMOFMBFF_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x13284590)
#define NCEAMOFMBFF_JFHJHKJBNED_OFFSET UNITYSDK_OFFSET(0x132844D0)
#define NCEAMOFMBFF_KLNMIIHMONP_OFFSET UNITYSDK_OFFSET(0x13284170)
#define NCEAMOFMBFF_KMFBOIODHFD_OFFSET UNITYSDK_OFFSET(0x13283EC0)
#define NCEAMOFMBFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13283D10)
#define NCEAMOFMBFF_MPFHAKKMBHG_OFFSET UNITYSDK_OFFSET(0x13284370)
#define NCEAMOFMBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x132843D0)

inline static constexpr unsigned int NCEAMOFMBFF_TypeDefinitionIndex = 43381;

class NCEAMOFMBFF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::PALBHFKANAL_1<::MoleMole::Config::Spline_WayPoint>* PJGKPCNMHKJ; // 0x30
	::EFMNFHEMMBN MPIILMALCMO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAMOFMBFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* MPFHAKKMBHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_MPFHAKKMBHG_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_BNAEBGCGAEL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JFHJHKJBNED(::EFMNFHEMMBN AADBGMDGJPB, ::System::Threading::CancellationTokenSource* FDOGFPHHIOH)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::EFMNFHEMMBN, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_JFHJHKJBNED_OFFSET))(this, AADBGMDGJPB, FDOGFPHHIOH);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB);
	}

	::NCEAMOFMBFF_GBMNEBHFBPG KLNMIIHMONP(::EFMNFHEMMBN& AADBGMDGJPB, ::FAFKPDIAJCI*& CEDDIIEOFMB, ::NCEAMOFMBFF_IGFKGJPJPLM& CGJCECKNFLC)
	{
		return ((::NCEAMOFMBFF_GBMNEBHFBPG(*)(::PVOID, ::EFMNFHEMMBN&, ::FAFKPDIAJCI*&, ::NCEAMOFMBFF_IGFKGJPJPLM&))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_KLNMIIHMONP_OFFSET))(this, AADBGMDGJPB, CEDDIIEOFMB, CGJCECKNFLC);
	}

	::NCEAMOFMBFF_IGFKGJPJPLM CANPPMIFLJI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::NCEAMOFMBFF_IGFKGJPJPLM(*)(::PVOID, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_CANPPMIFLJI_OFFSET))(this, CEDDIIEOFMB);
	}

	::System::Boolean KMFBOIODHFD(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_KMFBOIODHFD_OFFSET))(this, AADBGMDGJPB);
	}
};
