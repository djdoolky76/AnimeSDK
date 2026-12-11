#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ClothPreviewSubtype.h"
#include "unitysdk/System/Object.h"

class ClothPreview;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Avatar; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWAUTO_OFFSET UNITYSDK_OFFSET(0xC54CA60)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWMANUAL_OFFSET UNITYSDK_OFFSET(0xC54C840)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWSUIT_OFFSET UNITYSDK_OFFSET(0xC54CB10)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_GET_PLAYERAVATAR_OFFSET UNITYSDK_OFFSET(0xC54CBD0)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_HIDESKINMATINCLUDECHILDREN_OFFSET UNITYSDK_OFFSET(0xC54C920)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_HIDESKINMAT_OFFSET UNITYSDK_OFFSET(0xC54C9C0)
#define MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC54C910)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsClothPreviewUtilUtil_TypeDefinitionIndex = 1459;

	class CsClothPreviewUtilUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL__CTOR_OFFSET))(this);
		}

		static ::ClothPreview* CreateClothPreviewManual(::System::Int32 B91B0D6E07BBFFE1, ::System::UInt32 F1C4D03F244A71D7, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
		{
			return ((::ClothPreview*(*)(::System::Int32, ::System::UInt32, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWMANUAL_OFFSET))(B91B0D6E07BBFFE1, F1C4D03F244A71D7, B24ED795DD82F703, E9D9847C62D99D1C);
		}

		static ::System::Void HideSkinMatIncludeChildren(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_HIDESKINMATINCLUDECHILDREN_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void HideSkinMat(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_HIDESKINMAT_OFFSET))(E6305A864FEE47A4);
		}

		static ::ClothPreview* CreateClothPreviewAuto(::System::Int32 B91B0D6E07BBFFE1, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
		{
			return ((::ClothPreview*(*)(::System::Int32, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWAUTO_OFFSET))(B91B0D6E07BBFFE1, B24ED795DD82F703, E9D9847C62D99D1C);
		}

		static ::ClothPreview* CreateClothPreviewSuit(::System::Collections::Generic::List_1<::System::Int32>* B300204987B5932F, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
		{
			return ((::ClothPreview*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_CREATECLOTHPREVIEWSUIT_OFFSET))(B300204987B5932F, B24ED795DD82F703, E9D9847C62D99D1C);
		}

		static ::UnityEngine::Avatar* get_PlayerAvatar()
		{
			return ((::UnityEngine::Avatar*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCLOTHPREVIEWUTILUTIL_GET_PLAYERAVATAR_OFFSET))();
		}
	};
}
