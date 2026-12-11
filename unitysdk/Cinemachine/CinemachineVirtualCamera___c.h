#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class CinemachineComponentBase; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8797A0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD8797C0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__REQUIRESUSERINPUT_B__46_0_OFFSET UNITYSDK_OFFSET(0xD879830)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__UPDATECOMPONENTPIPELINE_B__37_0_OFFSET UNITYSDK_OFFSET(0xD8797D0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineVirtualCamera___c_TypeDefinitionIndex = 57048;

	class CinemachineVirtualCamera___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Cinemachine::CinemachineComponentBase*, ::System::Boolean>** StaticGet___9__46_0()
		{
			return (::System::Func_2<::Cinemachine::CinemachineComponentBase*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVirtualCamera___c_TypeDefinitionIndex)->GetStaticField(0x21348, 2);
		}
		static ::System::Comparison_1<::Cinemachine::CinemachineComponentBase*>** StaticGet___9__37_0()
		{
			return (::System::Comparison_1<::Cinemachine::CinemachineComponentBase*>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVirtualCamera___c_TypeDefinitionIndex)->GetStaticField(0x21350, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVirtualCamera___c_TypeDefinitionIndex)->GetStaticField(0x21358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _UpdateComponentPipeline_b__37_0(::Cinemachine::CinemachineComponentBase* F462F3258057AC42, ::Cinemachine::CinemachineComponentBase* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::Cinemachine::CinemachineComponentBase*, ::Cinemachine::CinemachineComponentBase*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__UPDATECOMPONENTPIPELINE_B__37_0_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Boolean _RequiresUserInput_b__46_0(::Cinemachine::CinemachineComponentBase* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineComponentBase*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEVIRTUALCAMERA___C__REQUIRESUSERINPUT_B__46_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
