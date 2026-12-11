#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_A257C0F759C37E87_OFFSET UNITYSDK_OFFSET(0xCBC9660)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xCBC92F0)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xCBC9260)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xCBC9720)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xCBC96F0)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xCBC96E0)
#define MIHOYO_FPSTOOL_FEC7DE53F67CB95E__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC6E80)

namespace miHoYo
{
	inline static constexpr unsigned int FPSTool_FEC7DE53F67CB95E_TypeDefinitionIndex = 15576;

	class FPSTool_FEC7DE53F67CB95E : public ::System::Object
	{
	public:
		::System::String* B4647E87F76BC7A2; // 0x10
		::System::Object* AC3EC705822FB9AD; // 0x18
		::System::Action_1<::System::String*>* BF13A1A710717AD3; // 0x20
		::UnityEngine::Networking::UnityWebRequest* E1E96AA9480B9496; // 0x28
		::UnityEngine::Networking::UnityWebRequest* B04DF09193A4517F; // 0x30
		::System::Int32 E4D79C9F8DCE8F33; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void AB9F6505FD7CB752()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_AB9F6505FD7CB752_OFFSET))(this);
		}

		::System::Boolean A5513C38E79C17FF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void A257C0F759C37E87()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_A257C0F759C37E87_OFFSET))(this);
		}

		::System::Object* EEB88BFC87B3797A()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_EEB88BFC87B3797A_OFFSET))(this);
		}

		::System::Void BD5CD81D1E33F13B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_BD5CD81D1E33F13B_OFFSET))(this);
		}

		::System::Object* B7756E220A545CE7()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_FPSTOOL_FEC7DE53F67CB95E_B7756E220A545CE7_OFFSET))(this);
		}
	};
}
