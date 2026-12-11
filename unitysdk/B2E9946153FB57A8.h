#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraStateConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraTransposerBase; }

#define B2E9946153FB57A8_A1D32C26A0E3ED96_OFFSET UNITYSDK_OFFSET(0xBF619D0)
#define B2E9946153FB57A8_A6ECE3966F54AEB0_OFFSET UNITYSDK_OFFSET(0xBF618A0)
#define B2E9946153FB57A8_A7A837EE104FD51C_OFFSET UNITYSDK_OFFSET(0xBF61800)
#define B2E9946153FB57A8_EFEEA63A8FD27405_OFFSET UNITYSDK_OFFSET(0xBF61A70)
#define B2E9946153FB57A8_F36322B52F99BFAD_OFFSET UNITYSDK_OFFSET(0xBF612F0)

inline static constexpr unsigned int B2E9946153FB57A8_TypeDefinitionIndex = 11198;

class B2E9946153FB57A8 : public ::System::Object
{
public:
	static ::System::Boolean F36322B52F99BFAD(::UnityEngine::GameObject* BE688BEEBC74A929, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + B2E9946153FB57A8_F36322B52F99BFAD_OFFSET))(BE688BEEBC74A929, EE32B1CCBFAD5A5B);
	}

	static ::System::Void A7A837EE104FD51C(::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*>*))((::PBYTE)hIl2Cpp + B2E9946153FB57A8_A7A837EE104FD51C_OFFSET))(E35136D3F9C59332);
	}

	static ::System::Collections::IEnumerable* A6ECE3966F54AEB0(::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81)
	{
		return ((::System::Collections::IEnumerable*(*)(::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + B2E9946153FB57A8_A6ECE3966F54AEB0_OFFSET))(E4A1E691C4AF0F81);
	}

	static ::System::Void A1D32C26A0E3ED96(::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase*>*))((::PBYTE)hIl2Cpp + B2E9946153FB57A8_A1D32C26A0E3ED96_OFFSET))(E35136D3F9C59332);
	}

	static ::System::Collections::IEnumerable* EFEEA63A8FD27405()
	{
		return ((::System::Collections::IEnumerable*(*)())((::PBYTE)hIl2Cpp + B2E9946153FB57A8_EFEEA63A8FD27405_OFFSET))();
	}
};
