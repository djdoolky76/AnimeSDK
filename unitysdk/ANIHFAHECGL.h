#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KNNCJLEMCJA;
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define ANIHFAHECGL_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x13A92A20)
#define ANIHFAHECGL_LJFAILKCAAL_OFFSET UNITYSDK_OFFSET(0x13A92A10)
#define ANIHFAHECGL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13A92980)
#define ANIHFAHECGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A92970)

inline static constexpr unsigned int ANIHFAHECGL_TypeDefinitionIndex = 75880;

class ANIHFAHECGL : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::String*>* _CDKMBKJEAFB_k__BackingField; // 0x88

	::System::Void _ctor(::KNNCJLEMCJA* PEDFNMJGOMB)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + ANIHFAHECGL__CTOR_OFFSET))(this, PEDFNMJGOMB);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIHFAHECGL_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void LJFAILKCAAL(::OFFOKECEPFF_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::String*>*))((::PBYTE)hIl2Cpp + ANIHFAHECGL_LJFAILKCAAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::String*>* BMPHKPAHIJL()
	{
		return ((::OFFOKECEPFF_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIHFAHECGL_BMPHKPAHIJL_OFFSET))(this);
	}
};
