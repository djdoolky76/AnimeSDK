#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BetterStreamingAssets_BECC9B6C6131BE98.h"

namespace System { class String; }

#define BETTERSTREAMINGASSETS_B0D80F95DFE94878_A403058C2D802719_OFFSET UNITYSDK_OFFSET(0xD7D3BD0)
#define BETTERSTREAMINGASSETS_B0D80F95DFE94878_AF7C50EB24FDF202_OFFSET UNITYSDK_OFFSET(0xD7D3D00)
#define BETTERSTREAMINGASSETS_B0D80F95DFE94878_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xD7D3EB0)
#define BETTERSTREAMINGASSETS_B0D80F95DFE94878__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D3FE0)

inline static constexpr unsigned int BetterStreamingAssets_B0D80F95DFE94878_TypeDefinitionIndex = 61733;

class BetterStreamingAssets_B0D80F95DFE94878 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_FE425712725574B3()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BetterStreamingAssets_B0D80F95DFE94878_TypeDefinitionIndex)->GetStaticField(0x211D0, 2);
	}
	static ::System::String** StaticGet_A724EB52F5978702()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BetterStreamingAssets_B0D80F95DFE94878_TypeDefinitionIndex)->GetStaticField(0x211D8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_B0D80F95DFE94878__CCTOR_OFFSET))();
	}

	static ::System::Void EEC32A73BEA7FF1C(::System::String* B080DA903D3EA417, ::System::String* B8272FBFCAD0A97E)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_B0D80F95DFE94878_EEC32A73BEA7FF1C_OFFSET))(B080DA903D3EA417, B8272FBFCAD0A97E);
	}

	static ::System::Boolean AF7C50EB24FDF202(::System::String* F3750C4E81B54C2E, ::BetterStreamingAssets_BECC9B6C6131BE98& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::System::String*, ::BetterStreamingAssets_BECC9B6C6131BE98&))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_B0D80F95DFE94878_AF7C50EB24FDF202_OFFSET))(F3750C4E81B54C2E, B3024CD6CFE45067);
	}

	static ::Il2CppArray<::System::Byte>* A403058C2D802719(::System::String* F3750C4E81B54C2E)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_B0D80F95DFE94878_A403058C2D802719_OFFSET))(F3750C4E81B54C2E);
	}
};
