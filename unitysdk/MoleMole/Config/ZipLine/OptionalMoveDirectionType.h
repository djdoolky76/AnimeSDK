#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMANMMPEJFI.h"

#define MOLEMOLE_CONFIG_ZIPLINE_OPTIONALMOVEDIRECTIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C15AF90)

namespace MoleMole::Config::ZipLine
{
	inline static constexpr unsigned int OptionalMoveDirectionType_TypeDefinitionIndex = 82904;

	class OptionalMoveDirectionType
	{
	public:
		::System::Void _ctor(::AMANMMPEJFI HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::AMANMMPEJFI))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZIPLINE_OPTIONALMOVEDIRECTIONTYPE__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
