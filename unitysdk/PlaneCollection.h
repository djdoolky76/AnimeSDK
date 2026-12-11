#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define PLANECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA71E340)

inline static constexpr unsigned int PlaneCollection_TypeDefinitionIndex = 25875;

class PlaneCollection : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractPlaneData*>* planes; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANECOLLECTION__CTOR_OFFSET))(this);
	}
};
