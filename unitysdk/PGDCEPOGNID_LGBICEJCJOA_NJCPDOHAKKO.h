#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKGECAEPIAJ.h"
#include "unitysdk/System/Object.h"

class JEFHMAGOINI;
class PGDCEPOGNID_LGBICEJCJOA;
class PGDCEPOGNID_PFCDFCMJFJK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO_DLKEKBCOOIH_OFFSET UNITYSDK_OFFSET(0x192AC760)
#define PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO_MBAMDJJGCKL_OFFSET UNITYSDK_OFFSET(0x192AC540)
#define PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO__CTOR_OFFSET UNITYSDK_OFFSET(0x192AC530)

inline static constexpr unsigned int PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO_TypeDefinitionIndex = 46827;

class PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO : public ::System::Object
{
public:
	::PGDCEPOGNID_LGBICEJCJOA* FNBOEMNMCMG; // 0x10
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::PGDCEPOGNID_PFCDFCMJFJK* JBALKEFDFPA; // 0x28
	::System::Action_1<::System::Boolean>* IANLPOCECKA; // 0x30
	::OKGECAEPIAJ GINAHNIEMIP; // 0x38
	::System::Boolean NNKMOPMLDJI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO__CTOR_OFFSET))(this);
	}

	::System::Void MBAMDJJGCKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO_MBAMDJJGCKL_OFFSET))(this);
	}

	::System::Void DLKEKBCOOIH(::System::Boolean FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGDCEPOGNID_LGBICEJCJOA_NJCPDOHAKKO_DLKEKBCOOIH_OFFSET))(this, FEJGHKDKIIL);
	}
};
