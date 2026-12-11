#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ECDB1CF0C251E19F;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_FINISH_OFFSET UNITYSDK_OFFSET(0x9BC19E0)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9BC1E20)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_INVOKE_OFFSET UNITYSDK_OFFSET(0x9BC1590)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_ONDIALOGCLOSED_OFFSET UNITYSDK_OFFSET(0x9BC1D20)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9BC1BA0)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC1AE0)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9BC1B90)
#define MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9BC1E10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenNpcHangoutPhotoViewDialog_TypeDefinitionIndex = 22377;

	class OpenNpcHangoutPhotoViewDialog : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* photoGuid; // 0x20
		::ECDB1CF0C251E19F* _session; // 0x28
		::System::UInt32 _photoGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520, ::System::Int32 A7B14FD3C57BAE9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_FINISH_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520, A7B14FD3C57BAE9C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnDialogClosed(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_ONDIALOGCLOSED_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENNPCHANGOUTPHOTOVIEWDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
