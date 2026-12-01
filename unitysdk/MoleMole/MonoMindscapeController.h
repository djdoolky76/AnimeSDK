#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIMindscape; }

#define MOLEMOLE_MONOMINDSCAPECONTROLLER_GETREALSLOT_OFFSET UNITYSDK_OFFSET(0x17D4D2C0)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_GET_ISCORNERSVALID_OFFSET UNITYSDK_OFFSET(0x17D4D110)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_GET_REFRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x17D4CF80)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_IMLPJNNEHCB_OFFSET UNITYSDK_OFFSET(0x17D4D830)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17D4D3A0)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x17D4D440)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE014_OFFSET UNITYSDK_OFFSET(0x17D4D170)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE025_OFFSET UNITYSDK_OFFSET(0x17D4D1E0)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE036_OFFSET UNITYSDK_OFFSET(0x17D4D250)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x17D4D340)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17D4D3F0)
#define MOLEMOLE_MONOMINDSCAPECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D4D720)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMindscapeController_TypeDefinitionIndex = 42080;

	class MonoMindscapeController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UIMindscape*>* controlMindscapeList; // 0x18
		::UnityEngine::RectTransform* refRectTransform; // 0x20
		::Il2CppArray<::UnityEngine::Vector3>* _refWorldCorners; // 0x28
		::System::Int32 mindscapeSlot014; // 0x30
		::System::Int32 mindscapeSlot025; // 0x34
		::System::Int32 mindscapeSlot036; // 0x38
		::System::Int32 mindscapeSlot014RemapFrom; // 0x3C
		::System::Int32 mindscapeSlot025RemapFrom; // 0x40
		::System::Int32 mindscapeSlot036RemapFrom; // 0x44
		::System::Int32 targetMindscapeLevel; // 0x48
		::System::Int32 targetMindscapeSlot; // 0x4C
		::System::Single divideLinePosition1; // 0x50
		::System::Single divideLineAngle1; // 0x54
		::System::Boolean divideLineInvert1; // 0x58
		::System::Byte _padding0[0x3];
		::System::Single divideLinePosition2; // 0x5C
		::System::Single divideLineAngle2; // 0x60
		::System::Boolean divideLineInvert2; // 0x64
		::System::Byte _padding1[0x3];
		::System::Single transitionStartLinePosition1; // 0x68
		::System::Single transitionStartLineAngle1; // 0x6C
		::System::Boolean transitionStartLineInvert1; // 0x70
		::System::Byte _padding2[0x3];
		::System::Single transitionEndLinePosition1; // 0x74
		::System::Single transitionEndLineAngle1; // 0x78
		::System::Boolean transitionEndLineInvert1; // 0x7C
		::System::Boolean invertDirection1; // 0x7D
		::System::Byte _padding3[0x2];
		::System::Single transitionSoftness1; // 0x80
		::System::Single transitionRate1; // 0x84
		::System::Single transitionLinePosition2; // 0x88
		::System::Single transitionLineAngle2; // 0x8C
		::System::Boolean invertDirection2; // 0x90
		::System::Byte _padding4[0x3];
		::System::Single transitionSoftness2; // 0x94
		::System::Single transitionRate2; // 0x98
		::System::Single transitionLinePosition3; // 0x9C
		::System::Single transitionLineAngle3; // 0xA0
		::System::Boolean invertDirection3; // 0xA4
		::System::Byte _padding5[0x3];
		::System::Single transitionSoftness3; // 0xA8
		::System::Single transitionRate3; // 0xAC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RefRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_GET_REFRECTTRANSFORM_OFFSET))(this);
		}

		::System::Boolean get_IsCornersValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_GET_ISCORNERSVALID_OFFSET))(this);
		}

		::System::Void SetRealMindscape014(::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE014_OFFSET))(this, AFIGEKDGGDN);
		}

		::System::Void SetRealMindscape025(::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE025_OFFSET))(this, AFIGEKDGGDN);
		}

		::System::Void SetRealMindscape036(::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_SETREALMINDSCAPE036_OFFSET))(this, AFIGEKDGGDN);
		}

		::System::Int32 GetRealSlot(::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_GETREALSLOT_OFFSET))(this, AFIGEKDGGDN);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_REFRESH_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Void IMLPJNNEHCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINDSCAPECONTROLLER_IMLPJNNEHCB_OFFSET))(this);
		}
	};
}
