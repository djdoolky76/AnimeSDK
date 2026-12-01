#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HACCFLDAAEK_LDJMCPFCMBK_OFFSET UNITYSDK_OFFSET(0x1520D6A0)
#define HACCFLDAAEK_LLLOMKKBPGJ_OFFSET UNITYSDK_OFFSET(0x1520D1A0)

inline static constexpr unsigned int HACCFLDAAEK_TypeDefinitionIndex = 61223;

class HACCFLDAAEK : public ::System::Object
{
public:
	static ::System::Boolean LLLOMKKBPGJ(::System::Int32 DDHKJOPLGBG, ::System::Int64& BPKIIIDFJAN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int64&))((::PBYTE)hIl2Cpp + HACCFLDAAEK_LLLOMKKBPGJ_OFFSET))(DDHKJOPLGBG, BPKIIIDFJAN);
	}

	static ::System::Boolean LDJMCPFCMBK(::System::Int32 DDHKJOPLGBG, ::System::Int32& IJNCBPPLLBB)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HACCFLDAAEK_LDJMCPFCMBK_OFFSET))(DDHKJOPLGBG, IJNCBPPLLBB);
	}
};
