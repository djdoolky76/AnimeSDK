#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryTracingCore/Source/TracingTools/LogTagDefine_DisableLogTag.h"
#include "unitysdk/System/Object.h"

namespace BinaryTracingCore::Source::TracingTools { class LogTagDefine_LogTag; }

#define IIJDOMMJMAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E1B790)

inline static constexpr unsigned int IIJDOMMJMAG_TypeDefinitionIndex = 57779;

class IIJDOMMJMAG : public ::System::Object
{
public:
	static ::BinaryTracingCore::Source::TracingTools::LogTagDefine_LogTag** StaticGet_HFPAMILNFKN()
	{
		return (::BinaryTracingCore::Source::TracingTools::LogTagDefine_LogTag**)Il2CppClass::FromTypeDefinitionIndex(IIJDOMMJMAG_TypeDefinitionIndex)->GetStaticField(0x34230);
	}
	static ::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag* StaticGet_JHLJPBHIPHH()
	{
		return (::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag*)Il2CppClass::FromTypeDefinitionIndex(IIJDOMMJMAG_TypeDefinitionIndex)->GetStaticField(0xB440);
	}
	static ::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag* StaticGet_LBIHANDFLAP()
	{
		return (::BinaryTracingCore::Source::TracingTools::LogTagDefine_DisableLogTag*)Il2CppClass::FromTypeDefinitionIndex(IIJDOMMJMAG_TypeDefinitionIndex)->GetStaticField(0xB441);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIJDOMMJMAG__CCTOR_OFFSET))();
	}
};
