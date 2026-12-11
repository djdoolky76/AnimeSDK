#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DisableModule.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::Entities { class BehaviorComponent; }

#define MIHOYO_HYG_PROFILERUTILS_ADDPROFILERDATARECORDERNOTE_OFFSET UNITYSDK_OFFSET(0xB0F4C90)
#define MIHOYO_HYG_PROFILERUTILS_CHECKCANENTITYTICK_OFFSET UNITYSDK_OFFSET(0xB0F4BF0)
#define MIHOYO_HYG_PROFILERUTILS_DRAWALLHEIGHTMAP_OFFSET UNITYSDK_OFFSET(0xB0F4CA0)
#define MIHOYO_HYG_PROFILERUTILS_DRAWALLTILE_OFFSET UNITYSDK_OFFSET(0xB0F4FD0)
#define MIHOYO_HYG_PROFILERUTILS_ERASEALLHEIGHTMAP_OFFSET UNITYSDK_OFFSET(0xB0F50D0)
#define MIHOYO_HYG_PROFILERUTILS_ERASEALLTILE_OFFSET UNITYSDK_OFFSET(0xB0F4AE0)
#define MIHOYO_HYG_PROFILERUTILS_FORMATBYTES_OFFSET UNITYSDK_OFFSET(0xB0F5380)
#define MIHOYO_HYG_PROFILERUTILS_ISMODULEDISABLED_OFFSET UNITYSDK_OFFSET(0xB0F57F0)
#define MIHOYO_HYG_PROFILERUTILS_ISNPCCOMPONENTTICKDISABLED_OFFSET UNITYSDK_OFFSET(0xB0F5750)
#define MIHOYO_HYG_PROFILERUTILS_SETDRAWTERRAIN_OFFSET UNITYSDK_OFFSET(0xB0F4DD0)
#define MIHOYO_HYG_PROFILERUTILS_SETENTITYVISIBLE_OFFSET UNITYSDK_OFFSET(0xB0F5160)
#define MIHOYO_HYG_PROFILERUTILS_SETMODULEDISABLED_OFFSET UNITYSDK_OFFSET(0xB0F4D30)
#define MIHOYO_HYG_PROFILERUTILS_SETNPCCOMPONENTTICKDISABLED_OFFSET UNITYSDK_OFFSET(0xB0F5690)
#define MIHOYO_HYG_PROFILERUTILS_STARTPROFILERDATARECORDER_OFFSET UNITYSDK_OFFSET(0xB0F4BE0)
#define MIHOYO_HYG_PROFILERUTILS_STARTPROFILERREPORT_OFFSET UNITYSDK_OFFSET(0xB0F5730)
#define MIHOYO_HYG_PROFILERUTILS_STOPPROFILERDATARECORDER_OFFSET UNITYSDK_OFFSET(0xB0F5740)
#define MIHOYO_HYG_PROFILERUTILS_STOPPROFILERREPORT_OFFSET UNITYSDK_OFFSET(0xB0F5370)
#define MIHOYO_HYG_PROFILERUTILS_UPDATEPROFILERDATARECORDER_OFFSET UNITYSDK_OFFSET(0xB0F5680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProfilerUtils_TypeDefinitionIndex = 6311;

	class ProfilerUtils : public ::System::Object
	{
	public:
		static ::System::Void EraseAllTile()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_ERASEALLTILE_OFFSET))();
		}

		static ::System::Void StartProfilerDataRecorder(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_STARTPROFILERDATARECORDER_OFFSET))(E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
		}

		static ::System::Boolean CheckCanEntityTick(::miHoYo::HYG::Entities::BehaviorComponent* A5254517EC043941)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::BehaviorComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_CHECKCANENTITYTICK_OFFSET))(A5254517EC043941);
		}

		static ::System::Void AddProfilerDataRecorderNote(::System::String* B48CE8EAEFBDD414)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_ADDPROFILERDATARECORDERNOTE_OFFSET))(B48CE8EAEFBDD414);
		}

		static ::System::Void DrawAllHeightMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_DRAWALLHEIGHTMAP_OFFSET))();
		}

		static ::System::Void SetModuleDisabled(::miHoYo::HYG::DisableModule F0F6F3F0541E783C, ::System::Boolean A1C168E3BB0FEC31)
		{
			return ((::System::Void(*)(::miHoYo::HYG::DisableModule, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_SETMODULEDISABLED_OFFSET))(F0F6F3F0541E783C, A1C168E3BB0FEC31);
		}

		static ::System::Void SetDrawTerrain(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_SETDRAWTERRAIN_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void DrawAllTile()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_DRAWALLTILE_OFFSET))();
		}

		static ::System::Void EraseAllHeightMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_ERASEALLHEIGHTMAP_OFFSET))();
		}

		static ::System::Void SetEntityVisible(::miHoYo::HYG::Entities::Entity A1988186209D3B5F, ::System::Boolean FF2AB924F81C318A)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_SETENTITYVISIBLE_OFFSET))(A1988186209D3B5F, FF2AB924F81C318A);
		}

		static ::System::Void StopProfilerReport(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_STOPPROFILERREPORT_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* FormatBytes(::System::Int64 E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_FORMATBYTES_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Void UpdateProfilerDataRecorder()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_UPDATEPROFILERDATARECORDER_OFFSET))();
		}

		static ::System::Void SetNpcComponentTickDisabled(::System::Type* A446996F50BA2D0B, ::System::Boolean A1C168E3BB0FEC31)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_SETNPCCOMPONENTTICKDISABLED_OFFSET))(A446996F50BA2D0B, A1C168E3BB0FEC31);
		}

		static ::System::Void StartProfilerReport(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_STARTPROFILERREPORT_OFFSET))(E72BDBB74FF9E4A2, B16B01AD73B7A9C7);
		}

		static ::System::Void StopProfilerDataRecorder(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_STOPPROFILERDATARECORDER_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean IsNpcComponentTickDisabled(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_ISNPCCOMPONENTTICKDISABLED_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::Boolean IsModuleDisabled(::miHoYo::HYG::DisableModule F0F6F3F0541E783C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DisableModule))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROFILERUTILS_ISMODULEDISABLED_OFFSET))(F0F6F3F0541E783C);
		}
	};
}
