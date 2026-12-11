#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class AbstractBindingPoint; }
namespace miHoYo::HYG { class CommonBindingPoint; }
namespace miHoYo::HYG { class SkeletonBindingPoint; }

#define MIHOYO_HYG_BINDINGPOINTTOOL_ADDBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D4A300)
#define MIHOYO_HYG_BINDINGPOINTTOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0x8D4B1A0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_GETALLBINDINGPOINTS_OFFSET UNITYSDK_OFFSET(0x8D4B100)
#define MIHOYO_HYG_BINDINGPOINTTOOL_INITIFNOT_OFFSET UNITYSDK_OFFSET(0x8D49560)
#define MIHOYO_HYG_BINDINGPOINTTOOL_LUATRYGETBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D4B380)
#define MIHOYO_HYG_BINDINGPOINTTOOL_REMOVECOMMONTAGBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D49720)
#define MIHOYO_HYG_BINDINGPOINTTOOL_RESETISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x8D49D80)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINTS_2_OFFSET UNITYSDK_OFFSET(0x8D49E20)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINTS_OFFSET UNITYSDK_OFFSET(0x8D491A0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_1_OFFSET UNITYSDK_OFFSET(0x8D4A6C0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_2_OFFSET UNITYSDK_OFFSET(0x8D49AF0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_4_OFFSET UNITYSDK_OFFSET(0x8D4A7D0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D499F0)
#define MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETCOMMONBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D4AD60)
#define MIHOYO_HYG_BINDINGPOINTTOOL_UPDATECOMMONTAGBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0x8D4A1E0)
#define MIHOYO_HYG_BINDINGPOINTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8D4B240)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BindingPointTool_TypeDefinitionIndex = 21119;

	class BindingPointTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* PATH_REGULARATION; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::CommonBindingPoint*>* commonBindingPoints; // 0x20
		::System::Boolean isInitialized; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>* allBindingPoints; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>*>* specificBindingPoints; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::SkeletonBindingPoint*>* skeletonBindingPoints; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetBindingPoints(::System::String* EEE319FC48EB4EDC, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*& F1BF7D65EA817F4B, ::System::Boolean AD1415FADB8FA1E0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINTS_OFFSET))(this, EEE319FC48EB4EDC, F1BF7D65EA817F4B, AD1415FADB8FA1E0);
		}

		::System::Void RemoveCommonTagBindingPoint(::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CommonBindingPointTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_REMOVECOMMONTAGBINDINGPOINT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean TryGetBindingPoint(::System::String* EEE319FC48EB4EDC, ::UnityEngine::GameObject*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_OFFSET))(this, EEE319FC48EB4EDC, A729875DF9D84702);
		}

		::System::Void ResetIsInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_RESETISINITIALIZED_OFFSET))(this);
		}

		::System::Void InitIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_INITIFNOT_OFFSET))(this);
		}

		::System::Boolean TryGetBindingPoints_2(::System::String* EEE319FC48EB4EDC, ::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>*& F1BF7D65EA817F4B, ::System::Boolean AD1415FADB8FA1E0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINTS_2_OFFSET))(this, EEE319FC48EB4EDC, F1BF7D65EA817F4B, AD1415FADB8FA1E0);
		}

		::System::Void UpdateCommonTagBindingPoint(::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::miHoYo::HYG::CommonBindingPoint*>* A73673CEA1F7D31D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CommonBindingPointTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::CommonBindingPoint*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_UPDATECOMMONTAGBINDINGPOINT_OFFSET))(this, AF861BD530DB4C30, A73673CEA1F7D31D);
		}

		::System::Void AddBindingPoint(::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30, ::UnityEngine::GameObject* F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CommonBindingPointTag, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_ADDBINDINGPOINT_OFFSET))(this, AF861BD530DB4C30, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean TryGetBindingPoint_1(::System::Type* F18CCB39F719DBF3, ::System::Object* AF861BD530DB4C30, ::UnityEngine::GameObject*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Object*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_1_OFFSET))(this, F18CCB39F719DBF3, AF861BD530DB4C30, A729875DF9D84702);
		}

		::System::Boolean TryGetCommonBindingPoint(::miHoYo::HYG::CommonBindingPointTag AF861BD530DB4C30, ::UnityEngine::GameObject*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::CommonBindingPointTag, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETCOMMONBINDINGPOINT_OFFSET))(this, AF861BD530DB4C30, A729875DF9D84702);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>* GetAllBindingPoints()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractBindingPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_GETALLBINDINGPOINTS_OFFSET))(this);
		}

		::System::Boolean TryGetBindingPoint_2(::System::String* EEE319FC48EB4EDC, ::miHoYo::HYG::AbstractBindingPoint*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::AbstractBindingPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_2_OFFSET))(this, EEE319FC48EB4EDC, A729875DF9D84702);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_AWAKE_OFFSET))(this);
		}

		::System::Boolean TryGetBindingPoint_4(::System::Type* F18CCB39F719DBF3, ::System::Object* AF861BD530DB4C30, ::miHoYo::HYG::AbstractBindingPoint*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Object*, ::miHoYo::HYG::AbstractBindingPoint*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_TRYGETBINDINGPOINT_4_OFFSET))(this, F18CCB39F719DBF3, AF861BD530DB4C30, A729875DF9D84702);
		}

		::System::Boolean LuaTryGetBindingPoint(::System::String* EEE319FC48EB4EDC, ::UnityEngine::GameObject*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTTOOL_LUATRYGETBINDINGPOINT_OFFSET))(this, EEE319FC48EB4EDC, A729875DF9D84702);
		}
	};
}
