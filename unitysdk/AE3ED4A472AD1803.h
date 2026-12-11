#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CarData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AE3ED4A472AD1803_A7AA8EBD67D1B441_OFFSET UNITYSDK_OFFSET(0xD0825B0)
#define AE3ED4A472AD1803_A94B4DD251849E21_OFFSET UNITYSDK_OFFSET(0xD081BE0)
#define AE3ED4A472AD1803_F1157932E45DD987_OFFSET UNITYSDK_OFFSET(0xD081DF0)
#define AE3ED4A472AD1803_FD6D3976B17575D6_OFFSET UNITYSDK_OFFSET(0xD081F60)

inline static constexpr unsigned int AE3ED4A472AD1803_TypeDefinitionIndex = 17118;

class AE3ED4A472AD1803 : public ::System::Object
{
public:
	static ::System::Void A94B4DD251849E21(::Proto::CarData* F8E5C0B815C25F64, ::System::Action_3<::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32>* AC076349D84DE1D2, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::Proto::CarData*, ::System::Action_3<::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32>*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_A94B4DD251849E21_OFFSET))(F8E5C0B815C25F64, AC076349D84DE1D2, EF161BAA3C9EB0E2);
	}

	static ::System::Void A7AA8EBD67D1B441(::System::String* A939688FFB8D9627, ::UnityEngine::GameObject* BC540AF61DCC47B7, ::System::UInt32& B8F6665B3E474851)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::GameObject*, ::System::UInt32&))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_A7AA8EBD67D1B441_OFFSET))(A939688FFB8D9627, BC540AF61DCC47B7, B8F6665B3E474851);
	}

	static ::System::String* F1157932E45DD987(::System::UInt32 A7231F48CE6626AB)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_F1157932E45DD987_OFFSET))(A7231F48CE6626AB);
	}

	static ::System::String* FD6D3976B17575D6(::Proto::CarData* F8E5C0B815C25F64)
	{
		return ((::System::String*(*)(::Proto::CarData*))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_FD6D3976B17575D6_OFFSET))(F8E5C0B815C25F64);
	}
};
