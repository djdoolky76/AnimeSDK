#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_CacheRefInstance.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_ControlItem.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceBuilder_RefInstance.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceDescription.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/InputDevice_ControlBitRangeNode.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem::Layouts { class InputControlLayout; }

#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROLIFMISSING_OFFSET UNITYSDK_OFFSET(0x14B6E1E0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROLS_OFFSET UNITYSDK_OFFSET(0x14B6CC50)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROL_OFFSET UNITYSDK_OFFSET(0x14B6D780)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDREN_OFFSET UNITYSDK_OFFSET(0x14B6F0F0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCONTROLTONODE_OFFSET UNITYSDK_OFFSET(0x14B70E60)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDPARENTDISPLAYNAMERECURSIVE_OFFSET UNITYSDK_OFFSET(0x14B6F450)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDPROCESSORS_OFFSET UNITYSDK_OFFSET(0x14B6EEA0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_APPLYUSESTATEFROM_OFFSET UNITYSDK_OFFSET(0x14B6F590)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_CHILDCONTROLOVERRIDEPATH_OFFSET UNITYSDK_OFFSET(0x14B6EDB0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_COMPUTESTATELAYOUT_OFFSET UNITYSDK_OFFSET(0x14B6E2B0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B71BD0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINALIZECONTROLHIERARCHYRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14B71570)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINALIZECONTROLHIERARCHY_OFFSET UNITYSDK_OFFSET(0x14B6CA20)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINDORLOADLAYOUT_OFFSET UNITYSDK_OFFSET(0x14B71520)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINISH_OFFSET UNITYSDK_OFFSET(0x14B71B40)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GETBESTMIDPOINT_OFFSET UNITYSDK_OFFSET(0x14B70470)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GETCONTROLINDEX_OFFSET UNITYSDK_OFFSET(0x14B71A40)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14B71A30)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCHILDCONTROLOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14B6D540)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCHILDCONTROL_OFFSET UNITYSDK_OFFSET(0x14B710B0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCONTROLBITRANGENODE_OFFSET UNITYSDK_OFFSET(0x14B6FFA0)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSTANTIATELAYOUT_1_OFFSET UNITYSDK_OFFSET(0x14B6C970)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSTANTIATELAYOUT_OFFSET UNITYSDK_OFFSET(0x14B6F780)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_REF_OFFSET UNITYSDK_OFFSET(0x14B71B30)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_RESET_OFFSET UNITYSDK_OFFSET(0x14B71030)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14B6F240)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETFORMAT_OFFSET UNITYSDK_OFFSET(0x14B6EE00)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETUP_OFFSET UNITYSDK_OFFSET(0x14B6C790)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SHIFTCHILDINDICESINHIERARCHYONEUP_OFFSET UNITYSDK_OFFSET(0x14B70FA0)

namespace UnityEngine::InputSystem::Layouts
{
	inline static constexpr unsigned int InputDeviceBuilder_TypeDefinitionIndex = 51442;

	struct alignas(8) InputDeviceBuilder
	{
		static ::UnityEngine::InputSystem::Layouts::InputDeviceBuilder* StaticGet_s_Instance()
		{
			return (::UnityEngine::InputSystem::Layouts::InputDeviceBuilder*)Il2CppClass::FromTypeDefinitionIndex(InputDeviceBuilder_TypeDefinitionIndex)->GetStaticField(0x27A50, 2);
		}
		static ::System::Int32* StaticGet_s_InstanceRef()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(InputDeviceBuilder_TypeDefinitionIndex)->GetStaticField(0xA880, 1);
		}
		// static const ::System::UInt32 kSizeForControlUsingStateFromOtherControl = 0xFFFFFFFF; // 0x0
		::UnityEngine::InputSystem::InputDevice* m_Device; // 0x10
		::UnityEngine::InputSystem::Layouts::InputControlLayout_CacheRefInstance m_LayoutCacheRef; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* m_ChildControlOverrides; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* m_StateOffsetToControlMap; // 0x28
		::System::Text::StringBuilder* m_StringBuilder; // 0x30

		::System::Void Setup(::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription FB8EE0D9A945CACC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETUP_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, FB8EE0D9A945CACC);
		}

		::System::Void AddChildControls(::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::System::Boolean& B632EB6DF6257CD7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout*, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROLS_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, EF161BAA3C9EB0E2, B632EB6DF6257CD7);
		}

		static ::System::Void ComputeStateLayout(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_COMPUTESTATELAYOUT_OFFSET))(AAB35B8CEE927536);
		}

		::UnityEngine::InputSystem::InputControl* AddChildControl(::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::System::Boolean& B632EB6DF6257CD7, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem E446381D462738E0, ::System::Int32 B43EB59CA063E1CE, ::System::String* A010AA30DB4EE496)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout*, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*, ::System::Boolean&, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROL_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, EF161BAA3C9EB0E2, B632EB6DF6257CD7, E446381D462738E0, B43EB59CA063E1CE, A010AA30DB4EE496);
		}

		::System::Void AddChildren(::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode& EF161BAA3C9EB0E2, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode FCE701EDA934F910, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode&, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDREN_OFFSET))(this, EF161BAA3C9EB0E2, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Void SetDisplayName(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* E14C1D2490189884, ::System::String* EA43943D96DF8B61, ::System::Boolean BDAB47EDFA0EB4FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETDISPLAYNAME_OFFSET))(this, AAB35B8CEE927536, E14C1D2490189884, EA43943D96DF8B61, BDAB47EDFA0EB4FD);
		}

		static ::System::Void ApplyUseStateFrom(::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0, ::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&, ::UnityEngine::InputSystem::Layouts::InputControlLayout*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_APPLYUSESTATEFROM_OFFSET))(EF161BAA3C9EB0E2, E446381D462738E0, BC6527E05AE34294);
		}

		::UnityEngine::InputSystem::InputControl* InstantiateLayout(::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::Utilities::InternedString E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout*, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSTANTIATELAYOUT_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, E72BDBB74FF9E4A2, EF161BAA3C9EB0E2);
		}

		::System::Void InsertControlBitRangeNode(::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode& EF161BAA3C9EB0E2, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Int32& AE49B42D4A75BAD1, ::System::UInt16 EE4D25D2349E0327)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode&, ::UnityEngine::InputSystem::InputControl*, ::System::Int32&, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCONTROLBITRANGENODE_OFFSET))(this, EF161BAA3C9EB0E2, AAB35B8CEE927536, AE49B42D4A75BAD1, EE4D25D2349E0327);
		}

		static ::System::Void ShiftChildIndicesInHierarchyOneUp(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Int32 B767C25FFE5994C1, ::UnityEngine::InputSystem::InputControl* AC26D95FD9DB369F)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Int32, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SHIFTCHILDINDICESINHIERARCHYONEUP_OFFSET))(EB64A76F246F8DD5, B767C25FFE5994C1, AC26D95FD9DB369F);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_RESET_OFFSET))(this);
		}

		::System::String* ChildControlOverridePath(::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::UnityEngine::InputSystem::Utilities::InternedString BC15240303B8FED5)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_CHILDCONTROLOVERRIDEPATH_OFFSET))(this, EF161BAA3C9EB0E2, BC15240303B8FED5);
		}

		::UnityEngine::InputSystem::InputControl* InsertChildControl(::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString FDF88612BBB37609, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::System::Boolean& B632EB6DF6257CD7, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout*, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*, ::System::Boolean&, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCHILDCONTROL_OFFSET))(this, BC6527E05AE34294, FDF88612BBB37609, EF161BAA3C9EB0E2, B632EB6DF6257CD7, E446381D462738E0);
		}

		::System::UInt16 GetBestMidPoint(::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode EF161BAA3C9EB0E2, ::System::UInt16 EE4D25D2349E0327)
		{
			return ((::System::UInt16(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice_ControlBitRangeNode, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GETBESTMIDPOINT_OFFSET))(this, EF161BAA3C9EB0E2, EE4D25D2349E0327);
		}

		static ::UnityEngine::InputSystem::Layouts::InputControlLayout* FindOrLoadLayout(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::Layouts::InputControlLayout*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINDORLOADLAYOUT_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void FinalizeControlHierarchy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINALIZECONTROLHIERARCHY_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputControl* InstantiateLayout_1(::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::Utilities::InternedString E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSTANTIATELAYOUT_1_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, E72BDBB74FF9E4A2, EF161BAA3C9EB0E2);
		}

		::System::Void FinalizeControlHierarchyRecursive(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Int32 F98741068D7D4F83, ::Il2CppArray<::UnityEngine::InputSystem::InputControl*>* F0BD87DEB389151D, ::System::Boolean F61D04A9369228F9, ::System::Boolean B91996D26F60603F, ::System::Int32& AE49B42D4A75BAD1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::System::Int32, ::Il2CppArray<::UnityEngine::InputSystem::InputControl*>*, ::System::Boolean, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINALIZECONTROLHIERARCHYRECURSIVE_OFFSET))(this, AAB35B8CEE927536, F98741068D7D4F83, F0BD87DEB389151D, F61D04A9369228F9, B91996D26F60603F, AE49B42D4A75BAD1);
		}

		/*
		static ::UnityEngine::InputSystem::Layouts::InputDeviceBuilder& get_instance()
		{
			return ((::UnityEngine::InputSystem::Layouts::InputDeviceBuilder&(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GET_INSTANCE_OFFSET))();
		}
		*/

		::System::Void AddControlToNode(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Int32& AE49B42D4A75BAD1, ::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCONTROLTONODE_OFFSET))(this, AAB35B8CEE927536, AE49B42D4A75BAD1, AD780A4465C69E6C);
		}

		static ::UnityEngine::InputSystem::Layouts::InputDeviceBuilder_RefInstance Ref()
		{
			return ((::UnityEngine::InputSystem::Layouts::InputDeviceBuilder_RefInstance(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_REF_OFFSET))();
		}

		::System::Void InsertChildControlOverride(::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_INSERTCHILDCONTROLOVERRIDE_OFFSET))(this, EF161BAA3C9EB0E2, E446381D462738E0);
		}

		static ::System::Void SetFormat(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem E446381D462738E0)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_SETFORMAT_OFFSET))(AAB35B8CEE927536, E446381D462738E0);
		}

		::UnityEngine::InputSystem::InputDevice* Finish()
		{
			return ((::UnityEngine::InputSystem::InputDevice*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_FINISH_OFFSET))(this);
		}

		static ::System::Void AddProcessors(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0, ::System::String* A6A426739CA5E8D2)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDPROCESSORS_OFFSET))(AAB35B8CEE927536, E446381D462738E0, A6A426739CA5E8D2);
		}

		::System::UInt16 GetControlIndex(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::UInt16(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_GETCONTROLINDEX_OFFSET))(this, AAB35B8CEE927536);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_DISPOSE_OFFSET))(this);
		}

		static ::System::Void AddParentDisplayNameRecursive(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::Text::StringBuilder* A0D041A71CCFCBC8, ::System::Boolean BDAB47EDFA0EB4FD)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputControl*, ::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDPARENTDISPLAYNAMERECURSIVE_OFFSET))(AAB35B8CEE927536, A0D041A71CCFCBC8, BDAB47EDFA0EB4FD);
		}

		::System::Void AddChildControlIfMissing(::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294, ::UnityEngine::InputSystem::Utilities::InternedString E9558AE4B2F183AD, ::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::System::Boolean& B632EB6DF6257CD7, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout*, ::UnityEngine::InputSystem::Utilities::InternedString, ::UnityEngine::InputSystem::InputControl*, ::System::Boolean&, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEBUILDER_ADDCHILDCONTROLIFMISSING_OFFSET))(this, BC6527E05AE34294, E9558AE4B2F183AD, EF161BAA3C9EB0E2, B632EB6DF6257CD7, E446381D462738E0);
		}
	};
}
