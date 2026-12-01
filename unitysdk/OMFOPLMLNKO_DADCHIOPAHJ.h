#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OMFOPLMLNKO_DADCHIOPAHJ_CIMHIAPGGEF_OFFSET UNITYSDK_OFFSET(0x15041070)
#define OMFOPLMLNKO_DADCHIOPAHJ_EILHENCLHOF_OFFSET UNITYSDK_OFFSET(0x150408D0)
#define OMFOPLMLNKO_DADCHIOPAHJ_FEDGBOBGHMB_OFFSET UNITYSDK_OFFSET(0x15040A10)
#define OMFOPLMLNKO_DADCHIOPAHJ_LAFJKFMAMLB_OFFSET UNITYSDK_OFFSET(0x15040D30)
#define OMFOPLMLNKO_DADCHIOPAHJ_ODDKGMIIBGM_OFFSET UNITYSDK_OFFSET(0x15040760)
#define OMFOPLMLNKO_DADCHIOPAHJ_OJEEGHEBIDF_OFFSET UNITYSDK_OFFSET(0x15040BA0)
#define OMFOPLMLNKO_DADCHIOPAHJ_PIJBJJKCPFB_OFFSET UNITYSDK_OFFSET(0x15040EF0)
#define OMFOPLMLNKO_DADCHIOPAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15040750)

inline static constexpr unsigned int OMFOPLMLNKO_DADCHIOPAHJ_TypeDefinitionIndex = 68607;

class OMFOPLMLNKO_DADCHIOPAHJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KNCLJABPBIH; // 0x10
	::System::Single FKHODMCHKHP; // 0x18
	::System::Single AEJBCMHPPNE; // 0x1C
	::UnityEngine::Vector3 CIOIFPEDPAJ; // 0x20
	::System::Single PJMHNCOOKPI; // 0x2C
	::UnityEngine::Vector3 FHCHLPMLBHB; // 0x30
	::System::Single APAEGJBAINC; // 0x3C
	::System::Boolean AMIKKPBLEFM; // 0x40
	::System::Boolean PNNGMLNMLIH; // 0x41
	::System::Byte _padding0[0x2];
	::System::Single EJMBOIHDMKF; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ__CTOR_OFFSET))(this);
	}

	::System::Void ODDKGMIIBGM(::System::Boolean MANKBOBMADD, ::System::Single AMMAGHGLJKD, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_ODDKGMIIBGM_OFFSET))(this, MANKBOBMADD, AMMAGHGLJKD, JIFKLPMPILA);
	}

	::System::Void EILHENCLHOF(::System::Single AMMAGHGLJKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_EILHENCLHOF_OFFSET))(this, AMMAGHGLJKD);
	}

	::System::Boolean FEDGBOBGHMB(::System::Boolean MANKBOBMADD, ::System::Single AMMAGHGLJKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_FEDGBOBGHMB_OFFSET))(this, MANKBOBMADD, AMMAGHGLJKD);
	}

	::System::Void OJEEGHEBIDF(::System::Single BBDMNCGNJMI, ::System::Single AMMAGHGLJKD, ::System::Single NHHJBAJAHOD, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_OJEEGHEBIDF_OFFSET))(this, BBDMNCGNJMI, AMMAGHGLJKD, NHHJBAJAHOD, JIFKLPMPILA);
	}

	::System::Single LAFJKFMAMLB(::System::Single BBDMNCGNJMI, ::System::Single AMMAGHGLJKD, ::System::Single NHHJBAJAHOD, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_LAFJKFMAMLB_OFFSET))(this, BBDMNCGNJMI, AMMAGHGLJKD, NHHJBAJAHOD, JIFKLPMPILA);
	}

	::System::Void PIJBJJKCPFB(::System::Single AMMAGHGLJKD, ::System::Single FMOCHCHPOFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_PIJBJJKCPFB_OFFSET))(this, AMMAGHGLJKD, FMOCHCHPOFE);
	}

	::System::Void CIMHIAPGGEF(::UnityEngine::Vector3 LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OMFOPLMLNKO_DADCHIOPAHJ_CIMHIAPGGEF_OFFSET))(this, LIAKPCCGNHN);
	}
};
