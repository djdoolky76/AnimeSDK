#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63_A8360B8CB6670434_OFFSET UNITYSDK_OFFSET(0xC078590)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63_B4ABBCB6E55AF2C4_OFFSET UNITYSDK_OFFSET(0xC0785D0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63__CTOR_OFFSET UNITYSDK_OFFSET(0xC071440)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E7F612B8C01EDE63_TypeDefinitionIndex = 11373;

	class AlbumManager_E7F612B8C01EDE63 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* BD1564022D3AA717; // 0x10
		::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::System::String*>*>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63__CTOR_OFFSET))(this);
		}

		::System::Void A8360B8CB6670434(::System::Int32 A49D34EC4D431153, ::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63_A8360B8CB6670434_OFFSET))(this, A49D34EC4D431153, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}

		::System::Void B4ABBCB6E55AF2C4(::System::Int32 AD338D9B0DC11361, ::System::Int32 BE38435C8B83D019)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E7F612B8C01EDE63_B4ABBCB6E55AF2C4_OFFSET))(this, AD338D9B0DC11361, BE38435C8B83D019);
		}
	};
}
