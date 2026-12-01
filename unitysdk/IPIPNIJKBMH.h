#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPIPNIJKBMH_CJLBOMCJHMF_OFFSET UNITYSDK_OFFSET(0x19C1EBC0)
#define IPIPNIJKBMH_JJBFOIFOBLH_OFFSET UNITYSDK_OFFSET(0x19C1EA30)
#define IPIPNIJKBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1E9A0)

inline static constexpr unsigned int IPIPNIJKBMH_TypeDefinitionIndex = 84891;

class IPIPNIJKBMH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action*>* MCGMBABMLIE; // 0x10
	::System::Int32 OFJBBAIPKGD; // 0x18
	::System::Boolean EIPJHKFGBGK; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single MDECGKJHLHJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIPNIJKBMH__CTOR_OFFSET))(this);
	}

	::System::Void JJBFOIFOBLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIPNIJKBMH_JJBFOIFOBLH_OFFSET))(this);
	}

	::System::Boolean CJLBOMCJHMF(::System::Single NNEMJHLPAHK, ::System::Single HHBCLOHDPEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IPIPNIJKBMH_CJLBOMCJHMF_OFFSET))(this, NNEMJHLPAHK, HHBCLOHDPEB);
	}
};
