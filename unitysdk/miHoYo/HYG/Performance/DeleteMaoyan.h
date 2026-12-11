#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC32F8C0)
#define MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN_INVOKE_OFFSET UNITYSDK_OFFSET(0xC32F7B0)
#define MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN__CTOR_OFFSET UNITYSDK_OFFSET(0xC32F700)
#define MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC32F9F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DeleteMaoyan_TypeDefinitionIndex = 12301;

	class DeleteMaoyan : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actor; // 0x20
		::System::UInt64 editorGuid; // 0x28
		::System::String* cameraState; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DELETEMAOYAN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
