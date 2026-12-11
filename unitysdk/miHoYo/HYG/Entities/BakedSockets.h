#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Socket.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_ADD_OFFSET UNITYSDK_OFFSET(0xA30C150)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA30BC20)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xA30BCF0)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_HASSOCKET_OFFSET UNITYSDK_OFFSET(0xA30BFF0)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_INDEXOF_OFFSET UNITYSDK_OFFSET(0xA30BE90)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_TRYGETSCOKET_OFFSET UNITYSDK_OFFSET(0xA30BD00)
#define MIHOYO_HYG_ENTITIES_BAKEDSOCKETS__CTOR_OFFSET UNITYSDK_OFFSET(0xA30C0A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BakedSockets_TypeDefinitionIndex = 24569;

	class BakedSockets : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _sockets; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS__CTOR_OFFSET))(this);
		}

		::System::Object* GetEnumerator()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean TryGetScoket(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Entities::Socket& F08C350449F3D966)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Socket&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_TRYGETSCOKET_OFFSET))(this, E72BDBB74FF9E4A2, F08C350449F3D966);
		}

		::System::Int32 IndexOf(::System::String* EEA3E2B889B6419D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_INDEXOF_OFFSET))(this, EEA3E2B889B6419D);
		}

		::System::Boolean HasSocket(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_HASSOCKET_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Add(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Entities::Socket F08C350449F3D966)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Socket))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BAKEDSOCKETS_ADD_OFFSET))(this, E72BDBB74FF9E4A2, F08C350449F3D966);
		}
	};
}
