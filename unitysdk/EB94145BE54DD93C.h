#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define EB94145BE54DD93C__CTOR_OFFSET UNITYSDK_OFFSET(0xC11DA00)

inline static constexpr unsigned int EB94145BE54DD93C_TypeDefinitionIndex = 11615;

class EB94145BE54DD93C : public ::System::Object
{
public:
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimeline*>* F2E8DE63EC0FE917; // 0x18

	::System::Void _ctor(::System::String* FE3A9E4C0384ADDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EB94145BE54DD93C__CTOR_OFFSET))(this, FE3A9E4C0384ADDA);
	}
};
