#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class CinemachineExtension; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD85DB20)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD85DB60)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__REQUIRESUSERINPUT_B__66_0_OFFSET UNITYSDK_OFFSET(0xD85DB70)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineVirtualCameraBase___c_TypeDefinitionIndex = 56998;

	class CinemachineVirtualCameraBase___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Cinemachine::CinemachineExtension*, ::System::Boolean>** StaticGet___9__66_0()
		{
			return (::System::Func_2<::Cinemachine::CinemachineExtension*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVirtualCameraBase___c_TypeDefinitionIndex)->GetStaticField(0x21360, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVirtualCameraBase___c_TypeDefinitionIndex)->GetStaticField(0x21368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _RequiresUserInput_b__66_0(::Cinemachine::CinemachineExtension* A545D80FE659219B)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineExtension*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE___C__REQUIRESUSERINPUT_B__66_0_OFFSET))(this, A545D80FE659219B);
		}
	};
}
