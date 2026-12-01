#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OneBoneLayer.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace SimpleJSON { class JSONNode; }

#define BLEND2DDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18360FA0)
#define BLEND2DDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1835F030)
#define BLEND2DDATA_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1835F0D0)
#define BLEND2DDATA_TOBINARY_OFFSET UNITYSDK_OFFSET(0x18361030)
#define BLEND2DDATA_TOJSON_OFFSET UNITYSDK_OFFSET(0x18360F20)
#define BLEND2DDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x183610C0)

inline static constexpr unsigned int Blend2dData_TypeDefinitionIndex = 41258;

class Blend2dData : public ::System::Object
{
public:
	::Il2CppArray<::OneBoneLayer>* OneBoneLayerData; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEND2DDATA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BLEND2DDATA_FROMFLX_OFFSET))(this, node);
	}

	::System::Boolean FromJson(::SimpleJSON::JSONNode* node)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BLEND2DDATA_FROMJSON_OFFSET))(this, node);
	}

	::SimpleJSON::JSONNode* ToJson()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEND2DDATA_TOJSON_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BLEND2DDATA_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
	}

	::System::Boolean ToBinary(::LODKMMPEDHL* byteArray)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*))((::PBYTE)hIl2Cpp + BLEND2DDATA_TOBINARY_OFFSET))(this, byteArray);
	}
};
