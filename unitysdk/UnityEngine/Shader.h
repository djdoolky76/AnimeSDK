#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ShaderPropertyType.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeywordSpace.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_SHADER_CHECKPROPERTYINDEX_OFFSET UNITYSDK_OFFSET(0x1507D210)
#define UNITYENGINE_SHADER_COMPUTEDOTSINSTANCINGSIGNATURE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D460)
#define UNITYENGINE_SHADER_COMPUTEDOTSINSTANCINGSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1507D420)
#define UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURECACHED_OFFSET UNITYSDK_OFFSET(0x1507DBD0)
#define UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D3A0)
#define UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1507DA20)
#define UNITYENGINE_SHADER_DISABLEKEYWORDFAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D530)
#define UNITYENGINE_SHADER_DISABLEKEYWORDFAST_OFFSET UNITYSDK_OFFSET(0x1507D630)
#define UNITYENGINE_SHADER_DISABLEKEYWORD_1_OFFSET UNITYSDK_OFFSET(0x1507D980)
#define UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x1507D610)
#define UNITYENGINE_SHADER_ENABLEKEYWORDFAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D660)
#define UNITYENGINE_SHADER_ENABLEKEYWORDFAST_OFFSET UNITYSDK_OFFSET(0x1507D670)
#define UNITYENGINE_SHADER_ENABLEKEYWORD_1_OFFSET UNITYSDK_OFFSET(0x1507D890)
#define UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x1507D850)
#define UNITYENGINE_SHADER_FIND_OFFSET UNITYSDK_OFFSET(0x1507D490)
#define UNITYENGINE_SHADER_GETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x1507D170)
#define UNITYENGINE_SHADER_GETGLOBALFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x1507D3B0)
#define UNITYENGINE_SHADER_GETGLOBALFLOAT_1_OFFSET UNITYSDK_OFFSET(0x1507D860)
#define UNITYENGINE_SHADER_GETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x1507D3C0)
#define UNITYENGINE_SHADER_GETGLOBALINTEGER_OFFSET UNITYSDK_OFFSET(0x1507D8B0)
#define UNITYENGINE_SHADER_GETGLOBALINTIMPL_OFFSET UNITYSDK_OFFSET(0x1507D8C0)
#define UNITYENGINE_SHADER_GETGLOBALINT_OFFSET UNITYSDK_OFFSET(0x1507DB30)
#define UNITYENGINE_SHADER_GETGLOBALMATRIXIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D3E0)
#define UNITYENGINE_SHADER_GETGLOBALMATRIXIMPL_OFFSET UNITYSDK_OFFSET(0x1507D5B0)
#define UNITYENGINE_SHADER_GETGLOBALMATRIX_OFFSET UNITYSDK_OFFSET(0x1507D910)
#define UNITYENGINE_SHADER_GETGLOBALTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x1507D2F0)
#define UNITYENGINE_SHADER_GETGLOBALTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x1507D470)
#define UNITYENGINE_SHADER_GETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x1507D2E0)
#define UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D900)
#define UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_OFFSET UNITYSDK_OFFSET(0x1507D1A0)
#define UNITYENGINE_SHADER_GETGLOBALVECTOR_1_OFFSET UNITYSDK_OFFSET(0x1507D990)
#define UNITYENGINE_SHADER_GETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x1507D350)
#define UNITYENGINE_SHADER_GETPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0x1507D340)
#define UNITYENGINE_SHADER_GETPROPERTYNAMEID_1_OFFSET UNITYSDK_OFFSET(0x1507D290)
#define UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET UNITYSDK_OFFSET(0x1507D1E0)
#define UNITYENGINE_SHADER_GETPROPERTYNAME_1_OFFSET UNITYSDK_OFFSET(0x1507D7A0)
#define UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1507D770)
#define UNITYENGINE_SHADER_GETPROPERTYTYPE_1_OFFSET UNITYSDK_OFFSET(0x1507D8D0)
#define UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1507D7C0)
#define UNITYENGINE_SHADER_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1507D1D0)
#define UNITYENGINE_SHADER_GET_KEYWORDSPACE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D880)
#define UNITYENGINE_SHADER_GET_KEYWORDSPACE_OFFSET UNITYSDK_OFFSET(0x150649D0)
#define UNITYENGINE_SHADER_GET_PASSCOUNT_OFFSET UNITYSDK_OFFSET(0x1507D820)
#define UNITYENGINE_SHADER_GET_RENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x1507D520)
#define UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET UNITYSDK_OFFSET(0x1507D380)
#define UNITYENGINE_SHADER_PROPERTYTOID_OFFSET UNITYSDK_OFFSET(0x1502D7A0)
#define UNITYENGINE_SHADER_SETGLOBALBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x1507D810)
#define UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET UNITYSDK_OFFSET(0x1507D9F0)
#define UNITYENGINE_SHADER_SETGLOBALCOLOR_1_OFFSET UNITYSDK_OFFSET(0x1507D830)
#define UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x1507D540)
#define UNITYENGINE_SHADER_SETGLOBALCONSTANTBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x1507D650)
#define UNITYENGINE_SHADER_SETGLOBALCONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x1507D640)
#define UNITYENGINE_SHADER_SETGLOBALFLOATARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1507D570)
#define UNITYENGINE_SHADER_SETGLOBALFLOATARRAY_1_OFFSET UNITYSDK_OFFSET(0x1507D6A0)
#define UNITYENGINE_SHADER_SETGLOBALFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x1507D680)
#define UNITYENGINE_SHADER_SETGLOBALFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x1507D160)
#define UNITYENGINE_SHADER_SETGLOBALFLOAT_1_OFFSET UNITYSDK_OFFSET(0x1507DA60)
#define UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x1507D130)
#define UNITYENGINE_SHADER_SETGLOBALINTEGER_1_OFFSET UNITYSDK_OFFSET(0x1507DA70)
#define UNITYENGINE_SHADER_SETGLOBALINTEGER_OFFSET UNITYSDK_OFFSET(0x1507D970)
#define UNITYENGINE_SHADER_SETGLOBALINTIMPL_OFFSET UNITYSDK_OFFSET(0x1507D580)
#define UNITYENGINE_SHADER_SETGLOBALINT_1_OFFSET UNITYSDK_OFFSET(0x1507DBC0)
#define UNITYENGINE_SHADER_SETGLOBALINT_OFFSET UNITYSDK_OFFSET(0x1507DB90)
#define UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507CFE0)
#define UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_OFFSET UNITYSDK_OFFSET(0x1507CFD0)
#define UNITYENGINE_SHADER_SETGLOBALMATRIX_1_OFFSET UNITYSDK_OFFSET(0x1507D7D0)
#define UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET UNITYSDK_OFFSET(0x1507D2A0)
#define UNITYENGINE_SHADER_SETGLOBALTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x1507D870)
#define UNITYENGINE_SHADER_SETGLOBALTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x1507DB50)
#define UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x1507DA90)
#define UNITYENGINE_SHADER_SETGLOBALVECTORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1507D390)
#define UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_1_OFFSET UNITYSDK_OFFSET(0x1507D060)
#define UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_2_OFFSET UNITYSDK_OFFSET(0x1507DAC0)
#define UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x1507CFF0)
#define UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D310)
#define UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_OFFSET UNITYSDK_OFFSET(0x1507D300)
#define UNITYENGINE_SHADER_SETGLOBALVECTOR_1_OFFSET UNITYSDK_OFFSET(0x1507DB60)
#define UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x1507D320)
#define UNITYENGINE_SHADER_SETKEYWORDFAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507D9D0)
#define UNITYENGINE_SHADER_SETKEYWORDFAST_OFFSET UNITYSDK_OFFSET(0x1507D410)
#define UNITYENGINE_SHADER_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x1507D3F0)
#define UNITYENGINE_SHADER_SET_GLOBALRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x1507D9E0)
#define UNITYENGINE_SHADER_TAGTOID_OFFSET UNITYSDK_OFFSET(0x1507D7B0)
#define UNITYENGINE_SHADER__CTOR_OFFSET UNITYSDK_OFFSET(0x1507D590)

namespace UnityEngine
{
	inline static constexpr unsigned int Shader_TypeDefinitionIndex = 52559;

	class Shader : public ::UnityEngine::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER__CTOR_OFFSET))(this);
		}

		static ::System::Void SetGlobalMatrixImpl(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalVectorArray(::System::Int32 F3F2E19DEBAF7BE3, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_OFFSET))(F3F2E19DEBAF7BE3, A9379432D16BBB8D);
		}

		static ::System::Void SetGlobalFloat(::System::String* E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::UnityEngine::Color GetGlobalColor(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::UnityEngine::Color(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALCOLOR_OFFSET))(F3F2E19DEBAF7BE3);
		}

		::System::Boolean get_isSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GET_ISSUPPORTED_OFFSET))(this);
		}

		::System::Int32 GetPropertyNameId(::System::Int32 EC7C523223717070)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET))(this, EC7C523223717070);
		}

		static ::System::Void SetGlobalMatrix(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::UnityEngine::Texture* GetGlobalTexture(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::UnityEngine::Texture*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALTEXTURE_OFFSET))(F3F2E19DEBAF7BE3);
		}

		static ::System::Void SetGlobalVectorImpl(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalVector(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void CheckPropertyIndex(::UnityEngine::Shader* F26414C46C419C55, ::System::Int32 EC7C523223717070)
		{
			return ((::System::Void(*)(::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_CHECKPROPERTYINDEX_OFFSET))(F26414C46C419C55, EC7C523223717070);
		}

		static ::UnityEngine::Vector4 GetGlobalVector(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::UnityEngine::Vector4(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALVECTOR_OFFSET))(F3F2E19DEBAF7BE3);
		}

		static ::System::Boolean IsKeywordEnabled(::System::String* B62179664679D319)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET))(B62179664679D319);
		}

		static ::System::Void SetGlobalVectorArray_1(::System::Int32 E72BDBB74FF9E4A2, ::Il2CppArray<::UnityEngine::Vector4>* A9379432D16BBB8D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_1_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D, A8641AFB2F850245);
		}

		static ::System::Void SetGlobalVectorImpl_Injected(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Vector4& E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_INJECTED_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::UnityEngine::Texture* GetGlobalTextureImpl(::System::Int32 E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Texture*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALTEXTUREIMPL_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void ComputeReliableDOTSSignature_Internal_Injected(::System::Boolean EB910E32D1C13A50, ::UnityEngine::Hash128& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURE_INTERNAL_INJECTED_OFFSET))(this, EB910E32D1C13A50, B8B007D6F7F41854);
		}

		static ::System::Single GetGlobalFloatImpl(::System::Int32 E72BDBB74FF9E4A2)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALFLOATIMPL_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Single GetGlobalFloat(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Single(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALFLOAT_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void GetGlobalMatrixImpl_Injected(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALMATRIXIMPL_INJECTED_OFFSET))(E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}

		static ::System::Void SetKeyword(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETKEYWORD_OFFSET))(B62179664679D319, E195662459BB85EA);
		}

		static ::UnityEngine::Hash128 ComputeDOTSInstancingSignature(::Il2CppArray<::System::Int32>* EE61BA8F8E5C92D2, ::Il2CppArray<::System::Int32>* F174B084E13AE201)
		{
			return ((::UnityEngine::Hash128(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_COMPUTEDOTSINSTANCINGSIGNATURE_OFFSET))(EE61BA8F8E5C92D2, F174B084E13AE201);
		}

		static ::UnityEngine::Texture* GetGlobalTexture_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Texture*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALTEXTURE_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Shader* Find(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Shader*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_FIND_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Int32 get_renderQueue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GET_RENDERQUEUE_OFFSET))(this);
		}

		static ::System::Void DisableKeywordFast_Injected(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_DISABLEKEYWORDFAST_INJECTED_OFFSET))(B62179664679D319);
		}

		static ::System::Void SetGlobalFloatImpl(::System::Int32 E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOATIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalColor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalFloatArrayImpl(::System::Int32 E72BDBB74FF9E4A2, ::Il2CppArray<::System::Single>* A9379432D16BBB8D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOATARRAYIMPL_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D, A8641AFB2F850245);
		}

		static ::System::Void SetGlobalIntImpl(::System::Int32 E72BDBB74FF9E4A2, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALINTIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::UnityEngine::Matrix4x4 GetGlobalMatrixImpl(::System::Int32 E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALMATRIXIMPL_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void DisableKeyword(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET))(B62179664679D319);
		}

		static ::System::Void SetGlobalConstantBuffer(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::ComputeBuffer* E195662459BB85EA, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALCONSTANTBUFFER_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		static ::System::Void EnableKeywordFast_Injected(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_ENABLEKEYWORDFAST_INJECTED_OFFSET))(B62179664679D319);
		}

		static ::System::Void EnableKeywordFast(::UnityEngine::Rendering::GlobalKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_ENABLEKEYWORDFAST_OFFSET))(B62179664679D319);
		}

		static ::System::Void SetGlobalFloatArray(::System::Int32 F3F2E19DEBAF7BE3, ::Il2CppArray<::System::Single>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOATARRAY_OFFSET))(F3F2E19DEBAF7BE3, A9379432D16BBB8D);
		}

		::System::String* GetPropertyName(::System::Int32 EC7C523223717070)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET))(this, EC7C523223717070);
		}

		static ::System::Int32 TagToID(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_TAGTOID_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Rendering::ShaderPropertyType GetPropertyType(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 EC7C523223717070)
		{
			return ((::UnityEngine::Rendering::ShaderPropertyType(*)(::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET))(F6CD076F48C9FDE8, EC7C523223717070);
		}

		static ::System::Void SetGlobalMatrix_1(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALMATRIX_1_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalBufferImpl(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::ComputeBuffer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALBUFFERIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Int32 get_passCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GET_PASSCOUNT_OFFSET))(this);
		}

		static ::System::Void SetGlobalColor_1(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALCOLOR_1_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetGlobalFloatArray_1(::System::Int32 E72BDBB74FF9E4A2, ::Il2CppArray<::System::Single>* A9379432D16BBB8D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOATARRAY_1_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D, A8641AFB2F850245);
		}

		static ::System::Void EnableKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET))(B62179664679D319);
		}

		static ::System::Single GetGlobalFloat_1(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALFLOAT_1_OFFSET))(F3F2E19DEBAF7BE3);
		}

		static ::System::Void SetGlobalTextureImpl(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALTEXTUREIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::UnityEngine::Rendering::LocalKeywordSpace get_keywordSpace()
		{
			return ((::UnityEngine::Rendering::LocalKeywordSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GET_KEYWORDSPACE_OFFSET))(this);
		}

		static ::System::Void EnableKeyword_1(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_ENABLEKEYWORD_1_OFFSET))(B62179664679D319);
		}

		static ::System::Int32 PropertyToID(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_PROPERTYTOID_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Int32 GetGlobalInteger(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALINTEGER_OFFSET))(F3F2E19DEBAF7BE3);
		}

		::System::Void get_keywordSpace_Injected(::UnityEngine::Rendering::LocalKeywordSpace& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LocalKeywordSpace&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GET_KEYWORDSPACE_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::UnityEngine::Rendering::ShaderPropertyType GetPropertyType_1(::System::Int32 EC7C523223717070)
		{
			return ((::UnityEngine::Rendering::ShaderPropertyType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYTYPE_1_OFFSET))(this, EC7C523223717070);
		}

		static ::System::Void SetGlobalMatrixImpl_Injected(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Matrix4x4& E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_INJECTED_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::UnityEngine::Vector4 GetGlobalVectorImpl(::System::Int32 E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Vector4(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Matrix4x4 GetGlobalMatrix(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALMATRIX_OFFSET))(F3F2E19DEBAF7BE3);
		}

		static ::System::Void ComputeDOTSInstancingSignature_Injected(::Il2CppArray<::System::Int32>* EE61BA8F8E5C92D2, ::Il2CppArray<::System::Int32>* F174B084E13AE201, ::UnityEngine::Hash128& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Hash128&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_COMPUTEDOTSINSTANCINGSIGNATURE_INJECTED_OFFSET))(EE61BA8F8E5C92D2, F174B084E13AE201, B8B007D6F7F41854);
		}

		static ::System::Void SetGlobalInteger(::System::Int32 F3F2E19DEBAF7BE3, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALINTEGER_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Int32 GetPropertyCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYCOUNT_OFFSET))(this);
		}

		static ::System::Void DisableKeyword_1(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_DISABLEKEYWORD_1_OFFSET))(B62179664679D319);
		}

		static ::UnityEngine::Vector4 GetGlobalVector_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Vector4(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALVECTOR_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void SetKeywordFast(::UnityEngine::Rendering::GlobalKeyword B62179664679D319, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETKEYWORDFAST_OFFSET))(B62179664679D319, E195662459BB85EA);
		}

		static ::System::Void set_globalRenderPipeline(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SET_GLOBALRENDERPIPELINE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetGlobalBuffer(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::ComputeBuffer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::UnityEngine::Hash128 ComputeReliableDOTSSignature_Internal(::System::Boolean EB910E32D1C13A50)
		{
			return ((::UnityEngine::Hash128(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURE_INTERNAL_OFFSET))(this, EB910E32D1C13A50);
		}

		static ::System::Void SetGlobalVectorArrayImpl(::System::Int32 E72BDBB74FF9E4A2, ::Il2CppArray<::UnityEngine::Vector4>* A9379432D16BBB8D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORARRAYIMPL_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D, A8641AFB2F850245);
		}

		static ::System::Void SetGlobalFloat_1(::System::Int32 F3F2E19DEBAF7BE3, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALFLOAT_1_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void SetGlobalInteger_1(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALINTEGER_1_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalTexture(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void SetGlobalConstantBufferImpl(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::ComputeBuffer* E195662459BB85EA, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALCONSTANTBUFFERIMPL_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		static ::System::Void SetGlobalVectorArray_2(::System::String* E72BDBB74FF9E4A2, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTORARRAY_2_OFFSET))(E72BDBB74FF9E4A2, A9379432D16BBB8D);
		}

		static ::System::Int32 GetGlobalInt(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALINT_OFFSET))(F3F2E19DEBAF7BE3);
		}

		static ::System::Void SetGlobalTexture_1(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALTEXTURE_1_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		static ::System::Void DisableKeywordFast(::UnityEngine::Rendering::GlobalKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_DISABLEKEYWORDFAST_OFFSET))(B62179664679D319);
		}

		static ::System::Void SetGlobalVector_1(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALVECTOR_1_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Int32 GetGlobalIntImpl(::System::Int32 E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALINTIMPL_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void SetGlobalInt(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALINT_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Int32 GetPropertyNameId_1(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 EC7C523223717070)
		{
			return ((::System::Int32(*)(::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYNAMEID_1_OFFSET))(F6CD076F48C9FDE8, EC7C523223717070);
		}

		static ::System::String* GetPropertyName_1(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 EC7C523223717070)
		{
			return ((::System::String*(*)(::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETPROPERTYNAME_1_OFFSET))(F6CD076F48C9FDE8, EC7C523223717070);
		}

		static ::System::Void GetGlobalVectorImpl_Injected(::System::Int32 E72BDBB74FF9E4A2, ::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_INJECTED_OFFSET))(E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}

		static ::System::Void SetKeywordFast_Injected(::UnityEngine::Rendering::GlobalKeyword& B62179664679D319, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::GlobalKeyword&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETKEYWORDFAST_INJECTED_OFFSET))(B62179664679D319, E195662459BB85EA);
		}

		static ::System::Void SetGlobalInt_1(::System::Int32 F3F2E19DEBAF7BE3, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_SETGLOBALINT_1_OFFSET))(F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::UnityEngine::Hash128 ComputeReliableDOTSSignatureCached()
		{
			return ((::UnityEngine::Hash128(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SHADER_COMPUTERELIABLEDOTSSIGNATURECACHED_OFFSET))(this);
		}
	};
}
