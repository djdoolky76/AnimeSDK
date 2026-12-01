#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/INEGAHNNFMB.h"

class PCIAGCBJNDJ_HFFNIOGFHEG;
namespace Foundation { template <typename T> class ObjectPool_1; }
namespace Nap::NapECS { template <typename T> class QuickList_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PCIAGCBJNDJ_BEEFLDNBKGG_OFFSET UNITYSDK_OFFSET(0x165EC120)
#define PCIAGCBJNDJ_BPFPFLHGBAI_OFFSET UNITYSDK_OFFSET(0x165EC7F0)
#define PCIAGCBJNDJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x165ECB70)
#define PCIAGCBJNDJ_FJFMKBFJANE_OFFSET UNITYSDK_OFFSET(0x165EC770)
#define PCIAGCBJNDJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x165EC4A0)
#define PCIAGCBJNDJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x165EC6F0)
#define PCIAGCBJNDJ_INJPOGDFCJI_OFFSET UNITYSDK_OFFSET(0x165ECDF0)
#define PCIAGCBJNDJ_KDILKJOBCIC_OFFSET UNITYSDK_OFFSET(0x165EC9A0)
#define PCIAGCBJNDJ_LEHBLHKGGJG_OFFSET UNITYSDK_OFFSET(0x165ECCA0)
#define PCIAGCBJNDJ_OKFIFHOCKKL_OFFSET UNITYSDK_OFFSET(0x165ECC00)
#define PCIAGCBJNDJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x165EBD50)
#define PCIAGCBJNDJ_OPNBJHICNLA_OFFSET UNITYSDK_OFFSET(0x165EC310)
#define PCIAGCBJNDJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x165EC4F0)
#define PCIAGCBJNDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165EC570)

inline static constexpr unsigned int PCIAGCBJNDJ_TypeDefinitionIndex = 42388;

class PCIAGCBJNDJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* FPFEGDCDAPA; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x5F; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* NCEABHAGEKJ; // 0x48
	::Nap::NapECS::QuickList_1<::INEGAHNNFMB>* APPDCLIFAHC; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* APGIFIGEEAG; // 0x58
	::Foundation::ObjectPool_1<::System::Object*>* BFLOEABDFOK; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCIAGCBJNDJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_GETCLASSID_OFFSET))(this);
	}

	static ::System::Void OPNBJHICNLA(::PCIAGCBJNDJ_HFFNIOGFHEG* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PCIAGCBJNDJ_HFFNIOGFHEG*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_OPNBJHICNLA_OFFSET))(CCPFNEJPEPE);
	}

	static ::PCIAGCBJNDJ* GNKOMIEMKDG()
	{
		return ((::PCIAGCBJNDJ*(*)())((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void BEEFLDNBKGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_BEEFLDNBKGG_OFFSET))(this);
	}

	static ::PCIAGCBJNDJ_HFFNIOGFHEG* FJFMKBFJANE()
	{
		return ((::PCIAGCBJNDJ_HFFNIOGFHEG*(*)())((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_FJFMKBFJANE_OFFSET))();
	}

	::System::Void BPFPFLHGBAI(::UnityEngine::Transform* MHLFECJACGL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_BPFPFLHGBAI_OFFSET))(this, MHLFECJACGL);
	}

	::INEGAHNNFMB& KDILKJOBCIC(::UnityEngine::Transform* MHLFECJACGL)
	{
		return ((::INEGAHNNFMB&(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_KDILKJOBCIC_OFFSET))(this, MHLFECJACGL);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::PCIAGCBJNDJ_HFFNIOGFHEG* OKFIFHOCKKL()
	{
		return ((::PCIAGCBJNDJ_HFFNIOGFHEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_OKFIFHOCKKL_OFFSET))(this);
	}

	::System::Void LEHBLHKGGJG(::UnityEngine::Transform* FFGLCNJBEHC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_LEHBLHKGGJG_OFFSET))(this, FFGLCNJBEHC);
	}

	::System::Void INJPOGDFCJI(::PCIAGCBJNDJ_HFFNIOGFHEG* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::PCIAGCBJNDJ_HFFNIOGFHEG*))((::PBYTE)hIl2Cpp + PCIAGCBJNDJ_INJPOGDFCJI_OFFSET))(this, FCHGCOHPANN);
	}
};
