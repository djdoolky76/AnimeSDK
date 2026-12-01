#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCPIEINFAAI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x7FBE00)
#define JCPIEINFAAI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x7FBD70)
#define JCPIEINFAAI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x7FBCE0)
#define JCPIEINFAAI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x7FBDD0)

inline static constexpr unsigned int JCPIEINFAAI_TypeDefinitionIndex = 53126;

struct alignas(8) JCPIEINFAAI
{
	::System::Int32 GDNBCIDDGGF; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::String*>* HHFJBICLDCN; // 0x18
	::System::String* IPFOHEBAIAI; // 0x20
	::System::String* EBLMGHMGNBL; // 0x28
	::System::Int32 FIOAKBFJFLP; // 0x30
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x34
	::UnityEngine::Vector3 LLJNAFMNGKO; // 0x40

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCPIEINFAAI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCPIEINFAAI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JCPIEINFAAI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCPIEINFAAI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
