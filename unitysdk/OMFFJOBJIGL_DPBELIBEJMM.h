#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDCLJHJOOCB;
class OMFFJOBJIGL;

#define OMFFJOBJIGL_DPBELIBEJMM_OKMOILBNIML_OFFSET UNITYSDK_OFFSET(0x15E14610)
#define OMFFJOBJIGL_DPBELIBEJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x15E14600)

inline static constexpr unsigned int OMFFJOBJIGL_DPBELIBEJMM_TypeDefinitionIndex = 56412;

class OMFFJOBJIGL_DPBELIBEJMM : public ::System::Object
{
public:
	::OMFFJOBJIGL* FNBOEMNMCMG; // 0x10
	::FDCLJHJOOCB* LCCFFFOKNHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFFJOBJIGL_DPBELIBEJMM__CTOR_OFFSET))(this);
	}

	::System::Boolean OKMOILBNIML(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMFFJOBJIGL_DPBELIBEJMM_OKMOILBNIML_OFFSET))(this, NPEBDKCKMOI);
	}
};
