#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_ABBCAD065E39D4F2_OFFSET UNITYSDK_OFFSET(0xB8C3D80)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB8C3D90)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_F36B4B98F61DFC75_OFFSET UNITYSDK_OFFSET(0xB8C3D70)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8C3DF0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C2FC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_E6EBDED265EE901B_TypeDefinitionIndex = 9305;

	struct alignas(8) PhotoStorage_E6EBDED265EE901B
	{
		static ::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B* StaticGet_E3B8762DD604779E()
		{
			return (::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B*)Il2CppClass::FromTypeDefinitionIndex(PhotoStorage_E6EBDED265EE901B_TypeDefinitionIndex)->GetStaticField(0xCB78, 2);
		}
		::UnityEngine::Texture2D* EC438F44A1D5EBBB; // 0x10
		::System::Threading::Tasks::Task_1<::System::Boolean>* FDB4A9D0C767F9F4; // 0x18

		::System::Void _ctor(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Threading::Tasks::Task_1<::System::Boolean>* AF783D1285D50EB7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Threading::Tasks::Task_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B__CTOR_OFFSET))(this, B8D498C47B287F78, AF783D1285D50EB7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B__CCTOR_OFFSET))();
		}

		::UnityEngine::Texture2D* F36B4B98F61DFC75()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_F36B4B98F61DFC75_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* ABBCAD065E39D4F2()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_ABBCAD065E39D4F2_OFFSET))(this);
		}

		::System::Boolean ADED86E8121898D5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_E6EBDED265EE901B_ADED86E8121898D5_OFFSET))(this);
		}
	};
}
