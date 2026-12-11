#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { template <typename T> class Marker_1; }
namespace Amazon::Util { template <typename T> class PaginatedResource_1; }

namespace Amazon::Util
{
	inline static constexpr unsigned int PaginationEnumerator_1_TypeDefinitionIndex = 41090;

	template <typename T>
	class PaginationEnumerator_1 : public ::System::Object
	{
	public:
		static ::Amazon::Util::Marker_1<::System::Object*>** StaticGet_blankSpot()
		{
			return (::Amazon::Util::Marker_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PaginationEnumerator_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Amazon::Util::PaginatedResource_1<::System::Object*>* paginatedResource; // 0x0
		::System::Int32 position; // 0x0
		::Amazon::Util::Marker_1<::System::Object*>* currentSpot; // 0x0
		::System::Boolean started; // 0x0
	};
}
