#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace miHoYo::HYG { class DebugResDownload; }

#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB045AB0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xB045AA0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xB0460C0)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xB046090)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xB046080)
#define MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA__CTOR_OFFSET UNITYSDK_OFFSET(0xB044760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugResDownload_B1C7A2FE2D021CEA_TypeDefinitionIndex = 6006;

	class DebugResDownload_B1C7A2FE2D021CEA : public ::System::Object
	{
	public:
		::System::String* F5A00129B31EBC0C; // 0x10
		::System::Threading::Tasks::Task_1<::System::String*>* AC83C894E88C9314; // 0x18
		::System::Action_1<::Il2CppArray<::System::String*>*>* B3D271288425E9AB; // 0x20
		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* F2DDB12F018B2D95; // 0x28
		::miHoYo::HYG::DebugResDownload* BC616BB28EA26010; // 0x30
		::System::Object* AC3EC705822FB9AD; // 0x38
		::System::Int32 E4D79C9F8DCE8F33; // 0x40

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void AB9F6505FD7CB752()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_AB9F6505FD7CB752_OFFSET))(this);
		}

		::System::Boolean A5513C38E79C17FF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Object* EEB88BFC87B3797A()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_EEB88BFC87B3797A_OFFSET))(this);
		}

		::System::Void BD5CD81D1E33F13B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_BD5CD81D1E33F13B_OFFSET))(this);
		}

		::System::Object* B7756E220A545CE7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGRESDOWNLOAD_B1C7A2FE2D021CEA_B7756E220A545CE7_OFFSET))(this);
		}
	};
}
