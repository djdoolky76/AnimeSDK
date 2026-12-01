#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class ABLPFFANKED;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCNHHACFDJP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1325E450)
#define DCNHHACFDJP_CNFKMOKPDDG_OFFSET UNITYSDK_OFFSET(0x1325E590)
#define DCNHHACFDJP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1325E5B0)
#define DCNHHACFDJP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1325E370)
#define DCNHHACFDJP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1325E510)
#define DCNHHACFDJP_JHLCIBANDHP_OFFSET UNITYSDK_OFFSET(0x1325E5A0)
#define DCNHHACFDJP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1325E300)
#define DCNHHACFDJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1325E3C0)
#define DCNHHACFDJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1325E440)

inline static constexpr unsigned int DCNHHACFDJP_TypeDefinitionIndex = 44621;

class DCNHHACFDJP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x7D; // 0x0
	::System::Collections::Generic::List_1<::ABLPFFANKED*>* JMJICPDNELC; // 0x48
	::System::Single JAKHILIFCGP; // 0x50
	::System::Single KJPAHPFHILM; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCNHHACFDJP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_GETCLASSID_OFFSET))(this);
	}

	::DCNHHACFDJP* CBKLEJCBEGL()
	{
		return ((::DCNHHACFDJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_CBKLEJCBEGL_OFFSET))(this);
	}

	static ::DCNHHACFDJP* GNKOMIEMKDG()
	{
		return ((::DCNHHACFDJP*(*)())((::PBYTE)hIl2Cpp + DCNHHACFDJP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean CNFKMOKPDDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_CNFKMOKPDDG_OFFSET))(this);
	}

	::System::Boolean JHLCIBANDHP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_JHLCIBANDHP_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNHHACFDJP_DIOHMLKHOHL_OFFSET))(this);
	}
};
