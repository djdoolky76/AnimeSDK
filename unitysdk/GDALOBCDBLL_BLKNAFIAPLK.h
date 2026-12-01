#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDALOBCDBLL;
namespace System { class String; }

#define GDALOBCDBLL_BLKNAFIAPLK_EHIPHNKCNFN_OFFSET UNITYSDK_OFFSET(0x1C624270)
#define GDALOBCDBLL_BLKNAFIAPLK_HGEIMKPPGKD_OFFSET UNITYSDK_OFFSET(0x1C624710)
#define GDALOBCDBLL_BLKNAFIAPLK_MPPKFFJPHKO_OFFSET UNITYSDK_OFFSET(0x1C623FB0)
#define GDALOBCDBLL_BLKNAFIAPLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C623FA0)

inline static constexpr unsigned int GDALOBCDBLL_BLKNAFIAPLK_TypeDefinitionIndex = 64269;

class GDALOBCDBLL_BLKNAFIAPLK : public ::System::Object
{
public:
	::GDALOBCDBLL* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_BLKNAFIAPLK__CTOR_OFFSET))(this);
	}

	::System::Boolean MPPKFFJPHKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_BLKNAFIAPLK_MPPKFFJPHKO_OFFSET))(this);
	}

	::System::String* EHIPHNKCNFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_BLKNAFIAPLK_EHIPHNKCNFN_OFFSET))(this);
	}

	::System::String* HGEIMKPPGKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_BLKNAFIAPLK_HGEIMKPPGKD_OFFSET))(this);
	}
};
