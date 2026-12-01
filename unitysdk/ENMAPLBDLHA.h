#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDOJOHIPAFI;
namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENMAPLBDLHA_FAJNEFPLLGK_OFFSET UNITYSDK_OFFSET(0x2171F440)
#define ENMAPLBDLHA_GOPCELFBJLH_OFFSET UNITYSDK_OFFSET(0x2171F330)
#define ENMAPLBDLHA__CTOR_OFFSET UNITYSDK_OFFSET(0x2171F320)

inline static constexpr unsigned int ENMAPLBDLHA_TypeDefinitionIndex = 98916;

class ENMAPLBDLHA : public ::System::Object
{
public:
	::CDOJOHIPAFI* KLLNFLJAKPO; // 0x10
	::System::Int32 AFAIDLJGBDG; // 0x18
	::System::Int32 JHDBMHDAPGI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMAPLBDLHA__CTOR_OFFSET))(this);
	}

	::System::Void GOPCELFBJLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMAPLBDLHA_GOPCELFBJLH_OFFSET))(this);
	}

	::FlatBuffers::ByteBuffer* FAJNEFPLLGK(::System::String* DAGEELGHECN)
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENMAPLBDLHA_FAJNEFPLLGK_OFFSET))(this, DAGEELGHECN);
	}
};
