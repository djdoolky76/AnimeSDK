#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/AtlasPacker_A842F41371824FC9.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class AtlasPacker_BAEAE09F3AE9F26E;
class AtlasPacker_F5F1A53F3F13FD74;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ATLASPACKER_COMPAREAREA_OFFSET UNITYSDK_OFFSET(0xA720EC0)
#define ATLASPACKER_CREATEATLAS_OFFSET UNITYSDK_OFFSET(0xA71F4E0)
#define ATLASPACKER_FILL_OFFSET UNITYSDK_OFFSET(0xA71EB90)
#define ATLASPACKER_GREATESTCOMMONDIVISOR_OFFSET UNITYSDK_OFFSET(0xA720C20)
#define ATLASPACKER_PUZZLEFILL_OFFSET UNITYSDK_OFFSET(0xA720D90)

inline static constexpr unsigned int AtlasPacker_TypeDefinitionIndex = 25882;

class AtlasPacker : public ::System::Object
{
public:
	static ::System::UInt64* StaticGet_forLoopTime()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AtlasPacker_TypeDefinitionIndex)->GetStaticField(0x7620, 1);
	}
	static ::System::UInt64* StaticGet_filledThisTime()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AtlasPacker_TypeDefinitionIndex)->GetStaticField(0x7628, 1);
	}

	static ::System::Boolean Fill(::AtlasPacker_BAEAE09F3AE9F26E* FE15157990E79166, ::System::Int32 AFCA551A1AC91CE5, ::UnityEngine::Vector2Int E2AF60FCD3D36CBC, ::System::Collections::Generic::List_1<::System::Object*>* AB86B43DFE29D347, ::System::Int32 AB71030981DC2F66, ::AtlasPacker_BAEAE09F3AE9F26E*& F1B08BB79FCC4E54)
	{
		return ((::System::Boolean(*)(::AtlasPacker_BAEAE09F3AE9F26E*, ::System::Int32, ::UnityEngine::Vector2Int, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::AtlasPacker_BAEAE09F3AE9F26E*&))((::PBYTE)hIl2Cpp + ATLASPACKER_FILL_OFFSET))(FE15157990E79166, AFCA551A1AC91CE5, E2AF60FCD3D36CBC, AB86B43DFE29D347, AB71030981DC2F66, F1B08BB79FCC4E54);
	}

	static ::System::Boolean CreateAtlas(::System::Collections::Generic::List_1<::System::Object*>* B33A6CAEC5E2F713, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Int32 B353103B26B65BF7, ::AtlasPacker_A842F41371824FC9& F4FA8067647EA5DE, ::System::Int32 B7EBC86B09C4104E, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::TextureFormat, ::System::Int32, ::AtlasPacker_A842F41371824FC9&, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode))((::PBYTE)hIl2Cpp + ATLASPACKER_CREATEATLAS_OFFSET))(B33A6CAEC5E2F713, FE25F91B8C8E97FF, B353103B26B65BF7, F4FA8067647EA5DE, B7EBC86B09C4104E, A874E8B65468FDA9, B938CC276531C652);
	}

	static ::System::Int32 GreatestCommonDivisor(::System::Collections::Generic::List_1<::System::Int32>* A0FA8F09AB17441D)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + ATLASPACKER_GREATESTCOMMONDIVISOR_OFFSET))(A0FA8F09AB17441D);
	}

	static ::System::Boolean PuzzleFill(::System::Int32 AFCA551A1AC91CE5, ::UnityEngine::Vector2Int E2AF60FCD3D36CBC, ::System::Collections::Generic::List_1<::System::Object*>* E35136D3F9C59332, ::AtlasPacker_BAEAE09F3AE9F26E*& F1B08BB79FCC4E54)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Vector2Int, ::System::Collections::Generic::List_1<::System::Object*>*, ::AtlasPacker_BAEAE09F3AE9F26E*&))((::PBYTE)hIl2Cpp + ATLASPACKER_PUZZLEFILL_OFFSET))(AFCA551A1AC91CE5, E2AF60FCD3D36CBC, E35136D3F9C59332, F1B08BB79FCC4E54);
	}

	static ::System::Int32 CompareArea(::AtlasPacker_F5F1A53F3F13FD74* FCE701EDA934F910, ::AtlasPacker_F5F1A53F3F13FD74* EE5C8537E55DE083)
	{
		return ((::System::Int32(*)(::AtlasPacker_F5F1A53F3F13FD74*, ::AtlasPacker_F5F1A53F3F13FD74*))((::PBYTE)hIl2Cpp + ATLASPACKER_COMPAREAREA_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}
};
