#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/NJMBHPIJGMI_MBOPHEEJAPJ.h"

class CBLMHFEDBMB;
class FAFKPDIAJCI;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define NJMBHPIJGMI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161C4170)
#define NJMBHPIJGMI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161C4E90)
#define NJMBHPIJGMI_CANPPMIFLJI_OFFSET UNITYSDK_OFFSET(0x161C4D30)
#define NJMBHPIJGMI_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x161C4DA0)
#define NJMBHPIJGMI_KLIDJBAOAEJ_OFFSET UNITYSDK_OFFSET(0x161C4800)
#define NJMBHPIJGMI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161C4430)
#define NJMBHPIJGMI_MPFHAKKMBHG_OFFSET UNITYSDK_OFFSET(0x161C4A50)
#define NJMBHPIJGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x161C4AB0)

inline static constexpr unsigned int NJMBHPIJGMI_TypeDefinitionIndex = 55934;

class NJMBHPIJGMI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* DAABCIHMLKN; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* JMKEAHCALLM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::KLEAOGNADDK* BGIOCKIJJPL; // 0x38
	::KLEAOGNADDK* PEJFADHCDOK; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x48
	::EFMNFHEMMBN MPIILMALCMO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* MPFHAKKMBHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_MPFHAKKMBHG_OFFSET))(this);
	}

	::System::Void KLIDJBAOAEJ(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Int32 BIOCAHKFBAA, ::EFMNFHEMMBN& AADBGMDGJPB, ::System::Boolean& PMBLFGCMKIF)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::System::Int32, ::EFMNFHEMMBN&, ::System::Boolean&))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_KLIDJBAOAEJ_OFFSET))(this, CEDDIIEOFMB, BIOCAHKFBAA, AADBGMDGJPB, PMBLFGCMKIF);
	}

	::NJMBHPIJGMI_MBOPHEEJAPJ CANPPMIFLJI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::NJMBHPIJGMI_MBOPHEEJAPJ(*)(::PVOID, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_CANPPMIFLJI_OFFSET))(this, CEDDIIEOFMB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::System::Boolean NJGLAAHLAOA, ::System::Boolean MAACHALKJPJ, ::System::Boolean PMBLFGCMKIF)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, NJGLAAHLAOA, MAACHALKJPJ, PMBLFGCMKIF);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMBHPIJGMI_BNAEBGCGAEL_OFFSET))(this);
	}
};
