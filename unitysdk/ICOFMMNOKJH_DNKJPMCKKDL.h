#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICOFMMNOKJH_DNKJPMCKKDL_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x18A28910)
#define ICOFMMNOKJH_DNKJPMCKKDL_OCNEJFGPEMB_OFFSET UNITYSDK_OFFSET(0x18A28930)
#define ICOFMMNOKJH_DNKJPMCKKDL_OJIHOAKLFJP_OFFSET UNITYSDK_OFFSET(0x18A289C0)
#define ICOFMMNOKJH_DNKJPMCKKDL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A28880)

inline static constexpr unsigned int ICOFMMNOKJH_DNKJPMCKKDL_TypeDefinitionIndex = 96624;

class ICOFMMNOKJH_DNKJPMCKKDL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* JEHFCHHNDDA; // 0x10
	::System::String* DJJJDAMHBGJ; // 0x18
	::System::Boolean OABEBAEAHDH; // 0x20

	::System::Void _ctor(::System::String* DJJJDAMHBGJ, ::System::Boolean CDIDFPENFLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL__CTOR_OFFSET))(this, DJJJDAMHBGJ, CDIDFPENFLM);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL_CIHGBCFAKDJ_OFFSET))(this);
	}

	::System::Void OCNEJFGPEMB(::ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::ICOFMMNOKJH_DNKJPMCKKDL_LFMJPBALIGP*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL_OCNEJFGPEMB_OFFSET))(this, NLIGAOIEMNM);
	}

	static ::ICOFMMNOKJH_DNKJPMCKKDL* OJIHOAKLFJP(::System::String* DJJJDAMHBGJ, ::System::Boolean CDIDFPENFLM, ::System::Object* JPAEJOIOMMK)
	{
		return ((::ICOFMMNOKJH_DNKJPMCKKDL*(*)(::System::String*, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + ICOFMMNOKJH_DNKJPMCKKDL_OJIHOAKLFJP_OFFSET))(DJJJDAMHBGJ, CDIDFPENFLM, JPAEJOIOMMK);
	}
};
