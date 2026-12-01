#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACBLBNHAHFH;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define ACBLBNHAHFH_OLCCNHEKILO_IDKBFCMGFPN_OFFSET UNITYSDK_OFFSET(0x13805B40)
#define ACBLBNHAHFH_OLCCNHEKILO__CTOR_OFFSET UNITYSDK_OFFSET(0x13805B30)

inline static constexpr unsigned int ACBLBNHAHFH_OLCCNHEKILO_TypeDefinitionIndex = 50789;

class ACBLBNHAHFH_OLCCNHEKILO : public ::System::Object
{
public:
	::System::Func_1<::System::Int64>* DAOIKAGHCPB; // 0x10
	::ACBLBNHAHFH* FNBOEMNMCMG; // 0x18
	::System::String* GKNMDMHMMMM; // 0x20
	::System::Int64 OEEMDBHLDIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_OLCCNHEKILO__CTOR_OFFSET))(this);
	}

	::System::String* IDKBFCMGFPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBLBNHAHFH_OLCCNHEKILO_IDKBFCMGFPN_OFFSET))(this);
	}
};
