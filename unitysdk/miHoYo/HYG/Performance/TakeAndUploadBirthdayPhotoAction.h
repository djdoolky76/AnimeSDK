#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB31140)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB31330)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_TRYCONVERTPHOTOID_OFFSET UNITYSDK_OFFSET(0xAB30FF0)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB312B0)
#define MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB312A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TakeAndUploadBirthdayPhotoAction_TypeDefinitionIndex = 4186;

	class TakeAndUploadBirthdayPhotoAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Int32 _uploadRetryCount; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* _photoAlias; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _taskId; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _taskPhotoIndex; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _canRetake; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION__CTOR_OFFSET))(this);
		}

		static ::System::UInt64 TryConvertPhotoId(::System::Object* A4B9D9E250027540)
		{
			return ((::System::UInt64(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_TRYCONVERTPHOTOID_OFFSET))(A4B9D9E250027540);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TAKEANDUPLOADBIRTHDAYPHOTOACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
