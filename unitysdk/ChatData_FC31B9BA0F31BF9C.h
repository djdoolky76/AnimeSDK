#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData_TextTranslationResult;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CHATDATA_FC31B9BA0F31BF9C_E53C74B3728A144F_OFFSET UNITYSDK_OFFSET(0xA188440)
#define CHATDATA_FC31B9BA0F31BF9C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1856E0)

inline static constexpr unsigned int ChatData_FC31B9BA0F31BF9C_TypeDefinitionIndex = 24014;

class ChatData_FC31B9BA0F31BF9C : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_FC31B9BA0F31BF9C__CTOR_OFFSET))(this);
	}

	::System::Void E53C74B3728A144F(::ChatData_TextTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_TextTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_FC31B9BA0F31BF9C_E53C74B3728A144F_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
