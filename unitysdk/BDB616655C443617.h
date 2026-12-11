#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDB616655C443617_B654B9623F22E803_OFFSET UNITYSDK_OFFSET(0xA6D9250)
#define BDB616655C443617_E92AEFA4B8795B67_OFFSET UNITYSDK_OFFSET(0xA6D94D0)
#define BDB616655C443617_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA6D9300)
#define BDB616655C443617__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D9580)

inline static constexpr unsigned int BDB616655C443617_TypeDefinitionIndex = 25726;

class BDB616655C443617 : public ::System::Object
{
public:
	::System::Double F457846176F1A175; // 0x10
	::System::Int32 B40FFE14BDEE33AC; // 0x18
	::System::Int32 A21C4D43BFF874EB; // 0x1C
	::System::Int32 E48E1A13E5F19D1C; // 0x20

	::System::Void _ctor(::System::Int32 A46B1DF62B249A35, ::System::Int32 F1D308116C350D46)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BDB616655C443617__CTOR_OFFSET))(this, A46B1DF62B249A35, F1D308116C350D46);
	}

	::System::Boolean B654B9623F22E803()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB616655C443617_B654B9623F22E803_OFFSET))(this);
	}

	::System::Boolean F2C50CDCC4F7DA5B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB616655C443617_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Int32 E92AEFA4B8795B67()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB616655C443617_E92AEFA4B8795B67_OFFSET))(this);
	}
};
