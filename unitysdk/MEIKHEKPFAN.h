#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MEIKHEKPFAN_KGMDPHOJFBN.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"

class FAFKPDIAJCI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define MEIKHEKPFAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15DC67F0)
#define MEIKHEKPFAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15DC6FE0)
#define MEIKHEKPFAN_CANPPMIFLJI_OFFSET UNITYSDK_OFFSET(0x15DC6FF0)
#define MEIKHEKPFAN_FOGPJIGABCJ_OFFSET UNITYSDK_OFFSET(0x15DC7060)
#define MEIKHEKPFAN_KLIDJBAOAEJ_OFFSET UNITYSDK_OFFSET(0x15DC6C70)
#define MEIKHEKPFAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15DC68D0)
#define MEIKHEKPFAN_MPFHAKKMBHG_OFFSET UNITYSDK_OFFSET(0x15DC6E90)
#define MEIKHEKPFAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC6EF0)

inline static constexpr unsigned int MEIKHEKPFAN_TypeDefinitionIndex = 95688;

class MEIKHEKPFAN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::Config::Spline_WayPoint>* PJGKPCNMHKJ; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::EFMNFHEMMBN MPIILMALCMO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* MPFHAKKMBHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_MPFHAKKMBHG_OFFSET))(this);
	}

	::System::Void KLIDJBAOAEJ(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Int32 BIOCAHKFBAA, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::System::Int32, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_KLIDJBAOAEJ_OFFSET))(this, CEDDIIEOFMB, BIOCAHKFBAA, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_BNAEBGCGAEL_OFFSET))(this);
	}

	::MEIKHEKPFAN_KGMDPHOJFBN CANPPMIFLJI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::MEIKHEKPFAN_KGMDPHOJFBN(*)(::PVOID, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_CANPPMIFLJI_OFFSET))(this, CEDDIIEOFMB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FOGPJIGABCJ(::EFMNFHEMMBN AADBGMDGJPB, ::System::Boolean NJGLAAHLAOA, ::System::Boolean MAACHALKJPJ)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MEIKHEKPFAN_FOGPJIGABCJ_OFFSET))(this, AADBGMDGJPB, NJGLAAHLAOA, MAACHALKJPJ);
	}
};
