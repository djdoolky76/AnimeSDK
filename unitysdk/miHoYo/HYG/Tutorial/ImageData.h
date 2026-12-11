#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/GraphicalDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_IMAGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB242E10)
#define MIHOYO_HYG_TUTORIAL_IMAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB242F10)
#define MIHOYO_HYG_TUTORIAL_IMAGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB242E00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int ImageData_TypeDefinitionIndex = 6780;

	class ImageData : public ::miHoYo::HYG::Tutorial::GraphicalDataBase
	{
	public:
		::System::String* path; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IMAGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IMAGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_IMAGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
