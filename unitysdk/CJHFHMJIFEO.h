#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CJHFHMJIFEO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17BE2110)
#define CJHFHMJIFEO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17BE1E20)
#define CJHFHMJIFEO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17BE1FC0)
#define CJHFHMJIFEO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17BE1D90)
#define CJHFHMJIFEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BE1E70)
#define CJHFHMJIFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE1EF0)

inline static constexpr unsigned int CJHFHMJIFEO_TypeDefinitionIndex = 39842;

class CJHFHMJIFEO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD1; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* BGOPBJEKBGI; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJHFHMJIFEO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFHMJIFEO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFHMJIFEO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFHMJIFEO_GETCLASSID_OFFSET))(this);
	}

	static ::CJHFHMJIFEO* GNKOMIEMKDG()
	{
		return ((::CJHFHMJIFEO*(*)())((::PBYTE)hIl2Cpp + CJHFHMJIFEO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJHFHMJIFEO_DIOHMLKHOHL_OFFSET))(this);
	}
};
