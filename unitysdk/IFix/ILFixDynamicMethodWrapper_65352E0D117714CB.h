#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/MeshDecimator/Math/Vector2.h"
#include "unitysdk/MeshDecimator/Math/Vector3.h"
#include "unitysdk/MeshDecimator/Math/Vector3d.h"
#include "unitysdk/MeshDecimator/Math/Vector4.h"
#include "unitysdk/MeshDecimator/BoneWeight.h"
#include "unitysdk/MoleMole/Battle/NapTweenPropEligibility_PKBNGDPDNIP.h"
#include "unitysdk/MoleMole/Battle/NapTweenPropEvaluator_BECGLHIGLHP.h"
#include "unitysdk/UnityEngine/BoneWeight.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/StreamInClipInfo.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class String; }
namespace System::Reflection { class MethodInfo; }

#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__CCTOR_OFFSET UNITYSDK_OFFSET(0xDD1DF60)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__CTOR_OFFSET UNITYSDK_OFFSET(0xDD18720)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_0_OFFSET UNITYSDK_OFFSET(0xDD18730)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_10_OFFSET UNITYSDK_OFFSET(0xDCCBC60)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_11_OFFSET UNITYSDK_OFFSET(0xDD18910)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_12_OFFSET UNITYSDK_OFFSET(0xDCC9C90)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_13_OFFSET UNITYSDK_OFFSET(0xDCCA6F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_14_OFFSET UNITYSDK_OFFSET(0xDD18A50)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_15_OFFSET UNITYSDK_OFFSET(0xDD18C10)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_16_OFFSET UNITYSDK_OFFSET(0xDD18E10)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_17_OFFSET UNITYSDK_OFFSET(0xDD19020)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_18_OFFSET UNITYSDK_OFFSET(0xDD19230)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_19_OFFSET UNITYSDK_OFFSET(0xDD19410)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_1_OFFSET UNITYSDK_OFFSET(0xDCC83E0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_20_OFFSET UNITYSDK_OFFSET(0xDD19630)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_21_OFFSET UNITYSDK_OFFSET(0xDD19870)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_22_OFFSET UNITYSDK_OFFSET(0xDD19A70)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_23_OFFSET UNITYSDK_OFFSET(0xDD19BE0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_24_OFFSET UNITYSDK_OFFSET(0xDD19D30)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_25_OFFSET UNITYSDK_OFFSET(0xDD19EA0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_26_OFFSET UNITYSDK_OFFSET(0xDD1A010)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_27_OFFSET UNITYSDK_OFFSET(0xDD1A280)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_28_OFFSET UNITYSDK_OFFSET(0xDD1A5F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_29_OFFSET UNITYSDK_OFFSET(0xDD1A760)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_2_OFFSET UNITYSDK_OFFSET(0xDCC44F0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_30_OFFSET UNITYSDK_OFFSET(0xDD1A8D0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_31_OFFSET UNITYSDK_OFFSET(0xDD1AB20)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_32_OFFSET UNITYSDK_OFFSET(0xDD1ADC0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_33_OFFSET UNITYSDK_OFFSET(0xDD1B080)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_34_OFFSET UNITYSDK_OFFSET(0xDD1B380)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_35_OFFSET UNITYSDK_OFFSET(0xDD1B4E0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_36_OFFSET UNITYSDK_OFFSET(0xDD1B8B0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_37_OFFSET UNITYSDK_OFFSET(0xDD1BBD0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_38_OFFSET UNITYSDK_OFFSET(0xDD1BD20)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_39_OFFSET UNITYSDK_OFFSET(0xDD1BE80)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_3_OFFSET UNITYSDK_OFFSET(0xDCC8CF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_40_OFFSET UNITYSDK_OFFSET(0xDD1C060)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_41_OFFSET UNITYSDK_OFFSET(0xDD1C280)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_42_OFFSET UNITYSDK_OFFSET(0xDD1C430)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_43_OFFSET UNITYSDK_OFFSET(0xDD1C5E0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_44_OFFSET UNITYSDK_OFFSET(0xDD1C7A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_45_OFFSET UNITYSDK_OFFSET(0xDD1C980)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_46_OFFSET UNITYSDK_OFFSET(0xDD1CB60)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_47_OFFSET UNITYSDK_OFFSET(0xDD1CCC0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_48_OFFSET UNITYSDK_OFFSET(0xDD1CDF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_49_OFFSET UNITYSDK_OFFSET(0xDD1D000)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_4_OFFSET UNITYSDK_OFFSET(0xDCC7FF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_50_OFFSET UNITYSDK_OFFSET(0xDD1D200)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_51_OFFSET UNITYSDK_OFFSET(0xDD1D390)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_52_OFFSET UNITYSDK_OFFSET(0xDD1D7A0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_53_OFFSET UNITYSDK_OFFSET(0xDD1D980)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_54_OFFSET UNITYSDK_OFFSET(0xDD1DAD0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_55_OFFSET UNITYSDK_OFFSET(0xDD1DC60)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_56_OFFSET UNITYSDK_OFFSET(0xDD1DDF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_5_OFFSET UNITYSDK_OFFSET(0xDCC8920)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_6_OFFSET UNITYSDK_OFFSET(0xDCC8AF0)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_7_OFFSET UNITYSDK_OFFSET(0xDCC8760)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_8_OFFSET UNITYSDK_OFFSET(0xDCC8140)
#define IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_9_OFFSET UNITYSDK_OFFSET(0xDCC8530)

namespace IFix
{
	inline static constexpr unsigned int ILFixDynamicMethodWrapper_65352E0D117714CB_TypeDefinitionIndex = 100839;

	class ILFixDynamicMethodWrapper_65352E0D117714CB : public ::System::Object
	{
	public:
		static ::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>** StaticGet_wrapperArray()
		{
			return (::Il2CppArray<::IFix::ILFixDynamicMethodWrapper*>**)Il2CppClass::FromTypeDefinitionIndex(ILFixDynamicMethodWrapper_65352E0D117714CB_TypeDefinitionIndex)->GetStaticField(0x56A00);
		}
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10
		::System::Object* anonObj; // 0x18
		::System::Int32 methodId; // 0x20

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine, ::System::Int32 methodId, ::System::Object* anonObj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__CTOR_OFFSET))(this, virtualMachine, methodId, anonObj);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__CCTOR_OFFSET))();
		}

		::System::Int32 _GW_0(::UnityEngine::StreamInClipInfo P0, ::UnityEngine::StreamInClipInfo P1)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::StreamInClipInfo, ::UnityEngine::StreamInClipInfo))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_0_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_1(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_1_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_2(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_2_OFFSET))(this, P0);
		}

		::System::Object* _GW_3(::System::Object* P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_3_OFFSET))(this, P0);
		}

		::System::Single _GW_4(::System::Object* P0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_4_OFFSET))(this, P0);
		}

		::System::Void _GW_5(::System::Object* P0, ::UnityEngine::Rect P1, ::UnityEngine::Color P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Rect, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_5_OFFSET))(this, P0, P1, P2);
		}

		::System::Object* _GW_6(::System::UInt64 P0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_6_OFFSET))(this, P0);
		}

		::System::Boolean _GW_7(::System::Object* P0, ::UnityEngine::Rect P1, ::System::Object* P2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::UnityEngine::Rect, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_7_OFFSET))(this, P0, P1, P2);
		}

		::System::Void _GW_8(::System::Object* P0, ::UnityEngine::Rect P1, ::System::UInt64 P2, ::System::UInt64 P3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Rect, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_8_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Object* _GW_9(::System::Object* P0, ::System::Object* P1, ::System::Int32 P2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_9_OFFSET))(this, P0, P1, P2);
		}

		::System::Int32 _GW_10(::System::Object* P0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_10_OFFSET))(this, P0);
		}

		::System::Boolean _GW_11()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_11_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _GW_12(::System::Object* P0)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_12_OFFSET))(this, P0);
		}

		::System::Void _GW_13(::System::Object* P0, ::System::Boolean P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_13_OFFSET))(this, P0, P1);
		}

		::System::Int32 _GW_14(::System::Object* P0, ::System::Object* P1, ::System::Object* P2, ::System::Int32 P3, ::System::Object* P4, ::System::Object* P5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Int32, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_14_OFFSET))(this, P0, P1, P2, P3, P4, P5);
		}

		::System::Object* _GW_15(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_15_OFFSET))(this, P0, P1);
		}

		::System::Object* _GW_16(::System::Object* P0, ::System::Boolean P1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_16_OFFSET))(this, P0, P1);
		}

		::MeshDecimator::Math::Vector3d _GW_17(::UnityEngine::Vector3 P0)
		{
			return ((::MeshDecimator::Math::Vector3d(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_17_OFFSET))(this, P0);
		}

		::MeshDecimator::Math::Vector2 _GW_18(::UnityEngine::Vector2 P0)
		{
			return ((::MeshDecimator::Math::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_18_OFFSET))(this, P0);
		}

		::MeshDecimator::Math::Vector4 _GW_19(::UnityEngine::Color P0)
		{
			return ((::MeshDecimator::Math::Vector4(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_19_OFFSET))(this, P0);
		}

		::MeshDecimator::BoneWeight _GW_20(::UnityEngine::BoneWeight P0)
		{
			return ((::MeshDecimator::BoneWeight(*)(::PVOID, ::UnityEngine::BoneWeight))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_20_OFFSET))(this, P0);
		}

		::MeshDecimator::Math::Vector3 _GW_21(::UnityEngine::Vector3 P0)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_21_OFFSET))(this, P0);
		}

		::System::Void _GW_22(::System::Object* P0, ::System::Single P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_22_OFFSET))(this, P0, P1);
		}

		::System::Int32 _GW_23(::System::Int32 P0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_23_OFFSET))(this, P0);
		}

		::System::Void _GW_24(::System::Object* P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_24_OFFSET))(this, P0, P1, P2);
		}

		::System::Single _GW_25(::System::Single P0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_25_OFFSET))(this, P0);
		}

		::UnityEngine::Vector3 _GW_26(::UnityEngine::Vector3 P0, ::UnityEngine::Vector3 P1, ::System::Int32 P2, ::System::Boolean P3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_26_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void _GW_27(::System::Object* P0, ::System::Object* P1, ::UnityEngine::Vector3& P2, ::UnityEngine::Vector3& P3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_27_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean _GW_28(::UnityEngine::Vector3 P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_28_OFFSET))(this, P0);
		}

		::System::Single _GW_29(::UnityEngine::Vector3 P0)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_29_OFFSET))(this, P0);
		}

		::UnityEngine::Vector3 _GW_30(::System::Object* P0, ::System::Object* P1, ::UnityEngine::Vector3 P2, ::UnityEngine::Vector3 P3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Object*, ::System::Object*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_30_OFFSET))(this, P0, P1, P2, P3);
		}

		::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP _GW_31(::System::Object* P0, ::UnityEngine::Vector3 P1, ::UnityEngine::Vector3 P2, ::UnityEngine::Vector2 P3)
		{
			return ((::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP(*)(::PVOID, ::System::Object*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_31_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Single _GW_32(::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP& P0, ::UnityEngine::Vector3 P1)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_32_OFFSET))(this, P0, P1);
		}

		::System::Single _GW_33(::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP& P0, ::UnityEngine::Vector3 P1, ::System::Single P2)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_33_OFFSET))(this, P0, P1, P2);
		}

		::System::Void _GW_34(::System::Object* P0, ::System::Object* P1, ::System::Object* P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_34_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_35(::System::Object* P0, ::UnityEngine::Vector3& P1, ::System::Single& P2, ::UnityEngine::Vector3& P3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::UnityEngine::Vector3&, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_35_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Single _GW_36(::System::Object* P0, ::System::Object* P1, ::System::String*& P2, ::System::Single& P3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::String*&, ::System::Single&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_36_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean _GW_37(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_37_OFFSET))(this, P0);
		}

		::System::Void _GW_38(::System::Object* P0, ::System::Int32 P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_38_OFFSET))(this, P0, P1);
		}

		::UnityEngine::Vector4 _GW_39(::UnityEngine::Quaternion P0)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_39_OFFSET))(this, P0);
		}

		::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP _GW_40(::System::Object* P0, ::System::Object* P1, ::System::Object* P2)
		{
			return ((::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_40_OFFSET))(this, P0, P1, P2);
		}

		::System::Single _GW_41(::System::Object* P0, ::UnityEngine::Vector3 P1, ::System::Single P2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Object*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_41_OFFSET))(this, P0, P1, P2);
		}

		::System::Single _GW_42(::UnityEngine::Vector3 P0, ::UnityEngine::Vector3 P1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_42_OFFSET))(this, P0, P1);
		}

		::System::Single _GW_43(::System::Single P0, ::System::Single P1, ::System::Single P2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_43_OFFSET))(this, P0, P1, P2);
		}

		::System::Boolean _GW_44(::System::Object* P0, ::System::Object* P1, ::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP P2, ::System::Object* P3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*, ::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_44_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Object* _GW_45()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_45_OFFSET))(this);
		}

		::System::Boolean _GW_46(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_46_OFFSET))(this, P0, P1);
		}

		::System::Void _GW_47()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_47_OFFSET))(this);
		}

		::System::Single _GW_48(::UnityEngine::Matrix4x4 P0, ::UnityEngine::Matrix4x4 P1, ::System::Int32 P2)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_48_OFFSET))(this, P0, P1, P2);
		}

		::UnityEngine::Vector3 _GW_49(::UnityEngine::Matrix4x4 P0)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_49_OFFSET))(this, P0);
		}

		::System::Single _GW_50(::UnityEngine::Matrix4x4 P0)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_50_OFFSET))(this, P0);
		}

		::System::Boolean _GW_51(::System::Object* P0, ::System::Object* P1, ::System::Single& P2, ::System::Single& P3, ::System::Single& P4, ::System::String*& P5, ::System::Object* P6, ::System::Boolean& P7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::String*&, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_51_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7);
		}

		::UnityEngine::Bounds _GW_52(::System::Object* P0)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_52_OFFSET))(this, P0);
		}

		::System::Boolean _GW_53(::System::Reflection::MethodInfo* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_53_OFFSET))(this, P0);
		}

		::System::Boolean _GW_54(::System::Object* P0, ::System::Object* P1, ::System::Object* P2, ::System::Object* P3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_54_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void _GW_55(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_55_OFFSET))(this, P0);
		}

		::System::Void _GW_56(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_ILFIXDYNAMICMETHODWRAPPER_65352E0D117714CB__GW_56_OFFSET))(this, P0);
		}
	};
}
