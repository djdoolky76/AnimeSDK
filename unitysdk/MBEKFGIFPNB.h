#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MBEKFGIFPNB_KHAKHKDJDIH.h"
#include "unitysdk/MBEKFGIFPNB_NGNBPNAEGIJ.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class CBLMHFEDBMB;
class FAFKPDIAJCI;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Threading { class CancellationTokenSource; }
template <typename T> class PALBHFKANAL_1;

#define MBEKFGIFPNB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1691B480)
#define MBEKFGIFPNB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1691C2C0)
#define MBEKFGIFPNB_CANPPMIFLJI_OFFSET UNITYSDK_OFFSET(0x1691C180)
#define MBEKFGIFPNB_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x1691C1F0)
#define MBEKFGIFPNB_JFHJHKJBNED_OFFSET UNITYSDK_OFFSET(0x1691C350)
#define MBEKFGIFPNB_KLNMIIHMONP_OFFSET UNITYSDK_OFFSET(0x1691BD50)
#define MBEKFGIFPNB_KMFBOIODHFD_OFFSET UNITYSDK_OFFSET(0x1691BAB0)
#define MBEKFGIFPNB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1691B680)
#define MBEKFGIFPNB_MPFHAKKMBHG_OFFSET UNITYSDK_OFFSET(0x1691BF50)
#define MBEKFGIFPNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1691BFB0)

inline static constexpr unsigned int MBEKFGIFPNB_TypeDefinitionIndex = 43405;

class MBEKFGIFPNB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* PEJFADHCDOK; // 0x28
	::EFMNFHEMMBN MPIILMALCMO; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x58
	::PALBHFKANAL_1<::System::Int32>* MICHDCKJMHD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* MPFHAKKMBHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_MPFHAKKMBHG_OFFSET))(this);
	}

	::System::Boolean KMFBOIODHFD(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_KMFBOIODHFD_OFFSET))(this, AADBGMDGJPB);
	}

	::MBEKFGIFPNB_NGNBPNAEGIJ KLNMIIHMONP(::EFMNFHEMMBN& AADBGMDGJPB, ::FAFKPDIAJCI*& CEDDIIEOFMB, ::MBEKFGIFPNB_KHAKHKDJDIH& CGJCECKNFLC)
	{
		return ((::MBEKFGIFPNB_NGNBPNAEGIJ(*)(::PVOID, ::EFMNFHEMMBN&, ::FAFKPDIAJCI*&, ::MBEKFGIFPNB_KHAKHKDJDIH&))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_KLNMIIHMONP_OFFSET))(this, AADBGMDGJPB, CEDDIIEOFMB, CGJCECKNFLC);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::System::Boolean NJGLAAHLAOA, ::System::Boolean MAACHALKJPJ)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, NJGLAAHLAOA, MAACHALKJPJ);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_BNAEBGCGAEL_OFFSET))(this);
	}

	::MBEKFGIFPNB_KHAKHKDJDIH CANPPMIFLJI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::MBEKFGIFPNB_KHAKHKDJDIH(*)(::PVOID, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_CANPPMIFLJI_OFFSET))(this, CEDDIIEOFMB);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JFHJHKJBNED(::EFMNFHEMMBN AADBGMDGJPB, ::System::Threading::CancellationTokenSource* FDOGFPHHIOH)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::EFMNFHEMMBN, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_JFHJHKJBNED_OFFSET))(this, AADBGMDGJPB, FDOGFPHHIOH);
	}
};
