#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define A33F1FEAA34557CB_F9CEDA7E63A979FA_OFFSET UNITYSDK_OFFSET(0xC6D6B90)

inline static constexpr unsigned int A33F1FEAA34557CB_TypeDefinitionIndex = 13848;

class A33F1FEAA34557CB : public ::System::Object
{
public:
	static ::System::Boolean F9CEDA7E63A979FA(::System::UInt32 F24DDF481BF04B7B, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* AAD31C356B6CDC6A, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::UInt32& B788E12567C9D8B4)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt32&))((::PBYTE)hIl2Cpp + A33F1FEAA34557CB_F9CEDA7E63A979FA_OFFSET))(F24DDF481BF04B7B, AAD31C356B6CDC6A, EFF8DE3240CAF48C, B788E12567C9D8B4);
	}
};
