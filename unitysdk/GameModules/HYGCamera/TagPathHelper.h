#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::HYGCamera { class CameraTag; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_COMBINETAG_OFFSET UNITYSDK_OFFSET(0xA5D3C40)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GETMENUPATH_OFFSET UNITYSDK_OFFSET(0xA5D45A0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_FULLPATH_OFFSET UNITYSDK_OFFSET(0xA5D4090)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_FULLTAG_OFFSET UNITYSDK_OFFSET(0xA5D4710)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xA5D3BD0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_LASTSUBTAG_OFFSET UNITYSDK_OFFSET(0xA5D4550)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_PARENTTAG_OFFSET UNITYSDK_OFFSET(0xA5D44C0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_PATHLENGTH_OFFSET UNITYSDK_OFFSET(0xA5D40A0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_PARSEMENUPATH_OFFSET UNITYSDK_OFFSET(0xA5D3F30)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SPLITTAG_OFFSET UNITYSDK_OFFSET(0xA5D4110)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SUBPATH_OFFSET UNITYSDK_OFFSET(0xA5D4220)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SUBTAG_OFFSET UNITYSDK_OFFSET(0xA5D3AE0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5D46D0)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA5D4080)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xA5D4450)
#define GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D40C0)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int TagPathHelper_TypeDefinitionIndex = 2715;

	class TagPathHelper : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet__stringBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TagPathHelper_TypeDefinitionIndex)->GetStaticField(0xA540, 2);
		}
		::System::Collections::Generic::List_1<::System::String*>* tagSplit; // 0x10

		::System::Void _ctor(::System::String* E72A154589408072)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_OFFSET))(this, E72A154589408072);
		}

		::System::Void _ctor_1(::System::Collections::Generic::List_1<::System::String*>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_1_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void _ctor_2(::GameModules::HYGCamera::CameraTag* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CTOR_2_OFFSET))(this, AF861BD530DB4C30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER__CCTOR_OFFSET))();
		}

		::System::String* SubTag(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SUBTAG_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		static ::GameModules::HYGCamera::TagPathHelper* ParseMenuPath(::System::String* E3DA5D5ACE40983C)
		{
			return ((::GameModules::HYGCamera::TagPathHelper*(*)(::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_PARSEMENUPATH_OFFSET))(E3DA5D5ACE40983C);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_FullPath()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_FULLPATH_OFFSET))(this);
		}

		::System::Int32 get_PathLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_PATHLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* SubPath(::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SUBPATH_OFFSET))(this, E79DE4D13BA0C0E0);
		}

		::System::String* get_ParentTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_PARENTTAG_OFFSET))(this);
		}

		::System::String* get_LastSubTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_LASTSUBTAG_OFFSET))(this);
		}

		::System::String* GetMenuPath(::System::Boolean E3A62CE442BFF3B5)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GETMENUPATH_OFFSET))(this, E3A62CE442BFF3B5);
		}

		static ::System::String* CombineTag(::System::Collections::Generic::List_1<::System::String*>* B6C972524D97ADA8, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::Boolean F8A5081BD7CCA832, ::System::Char B55E155D066C0605)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Char))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_COMBINETAG_OFFSET))(B6C972524D97ADA8, BE821AEA28752116, E45CE7A56D9DD493, F8A5081BD7CCA832, B55E155D066C0605);
		}

		::System::String* get_FullTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_GET_FULLTAG_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* SplitTag(::System::String* E72A154589408072)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_TAGPATHHELPER_SPLITTAG_OFFSET))(E72A154589408072);
		}
	};
}
