#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CONFINEROVEN_POLYGONSOLUTION_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0xD87DEF0)
#define CINEMACHINE_CONFINEROVEN_POLYGONSOLUTION_STATECHANGED_OFFSET UNITYSDK_OFFSET(0xD87DDE0)

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_PolygonSolution_TypeDefinitionIndex = 57062;

	struct alignas(8) ConfinerOven_PolygonSolution
	{
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* polygons; // 0x10
		::System::Single frustumHeight; // 0x18

		::System::Boolean StateChanged(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*& E5CD4A640A418B97)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_POLYGONSOLUTION_STATECHANGED_OFFSET))(this, E5CD4A640A418B97);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_POLYGONSOLUTION_GET_ISNULL_OFFSET))(this);
		}
	};
}
