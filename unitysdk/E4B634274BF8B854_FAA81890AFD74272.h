#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class ClearXhsPostRedDotRsp; }

#define E4B634274BF8B854_FAA81890AFD74272_EE97EB229CDABA68_OFFSET UNITYSDK_OFFSET(0xC7CEB60)
#define E4B634274BF8B854_FAA81890AFD74272__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEB50)

inline static constexpr unsigned int E4B634274BF8B854_FAA81890AFD74272_TypeDefinitionIndex = 14288;

class E4B634274BF8B854_FAA81890AFD74272 : public ::System::Object
{
public:
	::E4B634274BF8B854* BC616BB28EA26010; // 0x10
	::System::UInt64 FBD068359FC23486; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FAA81890AFD74272__CTOR_OFFSET))(this);
	}

	::System::Void EE97EB229CDABA68(::Proto::ClearXhsPostRedDotRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FAA81890AFD74272_EE97EB229CDABA68_OFFSET))(this, B211F7802949BF11);
	}
};
