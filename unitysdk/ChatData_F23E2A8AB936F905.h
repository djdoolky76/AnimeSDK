#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData_LiteTranslationResult;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CHATDATA_F23E2A8AB936F905_BD5702F2131881B5_OFFSET UNITYSDK_OFFSET(0xA187750)
#define CHATDATA_F23E2A8AB936F905__CTOR_OFFSET UNITYSDK_OFFSET(0xA1805D0)

inline static constexpr unsigned int ChatData_F23E2A8AB936F905_TypeDefinitionIndex = 24003;

class ChatData_F23E2A8AB936F905 : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_F23E2A8AB936F905__CTOR_OFFSET))(this);
	}

	::System::Void BD5702F2131881B5(::ChatData_LiteTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_LiteTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_F23E2A8AB936F905_BD5702F2131881B5_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
