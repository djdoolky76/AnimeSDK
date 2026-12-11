#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHOCDINO_UIFX_RECTPACKER_GET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0xD8161E0)
#define CHOCDINO_UIFX_RECTPACKER_GET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0xD816150)
#define CHOCDINO_UIFX_RECTPACKER_GET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0xD816160)
#define CHOCDINO_UIFX_RECTPACKER_GET_PADDING_OFFSET UNITYSDK_OFFSET(0xD8161D0)
#define CHOCDINO_UIFX_RECTPACKER_GROW_OFFSET UNITYSDK_OFFSET(0xD816190)
#define CHOCDINO_UIFX_RECTPACKER_PACK_OFFSET UNITYSDK_OFFSET(0xD8058F0)
#define CHOCDINO_UIFX_RECTPACKER_RESET_OFFSET UNITYSDK_OFFSET(0xD8058C0)
#define CHOCDINO_UIFX_RECTPACKER_SET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0xD815C60)
#define CHOCDINO_UIFX_RECTPACKER_SET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0xD815C70)
#define CHOCDINO_UIFX_RECTPACKER_SET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0xD816170)
#define CHOCDINO_UIFX_RECTPACKER_SET_PADDING_OFFSET UNITYSDK_OFFSET(0xD815C50)
#define CHOCDINO_UIFX_RECTPACKER_TRYPACKALL_OFFSET UNITYSDK_OFFSET(0xD815C80)
#define CHOCDINO_UIFX_RECTPACKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD806FC0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectPacker_TypeDefinitionIndex = 57929;

	class RectPacker : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _shelves; // 0x10
		::System::Int32 _AtlasWidth_k__BackingField; // 0x18
		::System::Int32 _Padding_k__BackingField; // 0x1C
		::System::Int32 _AtlasHeight_k__BackingField; // 0x20
		::System::Int32 _initialWidth; // 0x24
		::System::Int32 _MaxAtlasSize_k__BackingField; // 0x28
		::System::Int32 _initialHeight; // 0x2C

		::System::Void _ctor(::System::Int32 F7740B7EF197F8AF, ::System::Int32 FED53B81F69E1812, ::System::Int32 EB77BF5F7B84434E, ::System::Int32 FE4BFAE9C9B75F03)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER__CTOR_OFFSET))(this, F7740B7EF197F8AF, FED53B81F69E1812, EB77BF5F7B84434E, FE4BFAE9C9B75F03);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_RESET_OFFSET))(this);
		}

		::System::Void set_Padding(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_SET_PADDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AtlasHeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_SET_ATLASHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AtlasWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_SET_ATLASWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryPackAll(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* EFBD0E55AC08842D, ::System::Collections::Generic::List_1<::System::Int32>* FE54DEC68E46DDC5, ::System::Collections::Generic::List_1<::System::Object*>* E85F03E480533AF4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_TRYPACKALL_OFFSET))(this, EFBD0E55AC08842D, FE54DEC68E46DDC5, E85F03E480533AF4);
		}

		::System::Int32 get_AtlasWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_GET_ATLASWIDTH_OFFSET))(this);
		}

		::System::Int32 get_MaxAtlasSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_GET_MAXATLASSIZE_OFFSET))(this);
		}

		::System::Void set_MaxAtlasSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_SET_MAXATLASSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Pack(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* EFBD0E55AC08842D, ::System::Collections::Generic::List_1<::System::Object*>*& E85F03E480533AF4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_PACK_OFFSET))(this, EFBD0E55AC08842D, E85F03E480533AF4);
		}

		::System::Boolean Grow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_GROW_OFFSET))(this);
		}

		::System::Int32 get_Padding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_GET_PADDING_OFFSET))(this);
		}

		::System::Int32 get_AtlasHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_GET_ATLASHEIGHT_OFFSET))(this);
		}
	};
}
