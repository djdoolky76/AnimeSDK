#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData_TextTranslationResult;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CHATDATA_EDF3D84546C2D837_F2E291AF31E99262_OFFSET UNITYSDK_OFFSET(0xA186A90)
#define CHATDATA_EDF3D84546C2D837__CTOR_OFFSET UNITYSDK_OFFSET(0xA183480)

inline static constexpr unsigned int ChatData_EDF3D84546C2D837_TypeDefinitionIndex = 23995;

class ChatData_EDF3D84546C2D837 : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_EDF3D84546C2D837__CTOR_OFFSET))(this);
	}

	::System::Void F2E291AF31E99262(::ChatData_TextTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_TextTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_EDF3D84546C2D837_F2E291AF31E99262_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
