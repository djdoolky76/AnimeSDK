#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class IProtoMessage; }
namespace System { class Type; }

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int BasePackageRequest_2_TypeDefinitionIndex = 743;

	template <typename T1, typename T2>
	class BasePackageRequest_2 : public ::System::Object
	{
	public:
		::System::Type* _reqtype; // 0x0
		::System::Type* _rsptype; // 0x0
		T1 _currentdata; // 0x0
		::Proto::IProtoMessage* _tempcurrentdata; // 0x0
	};
}
